// 功能：EAN 端点请求预分配：遍历端点空闲请求链表统计数量，不足时逐个 usb_ep_alloc_request 分配请求并用 kmem_cache_alloc 分配数据缓冲、挂到链表，失败时释放本次已分配的请求并返回错误码，最后打印 ean_prealloc 统计信息。
// 名称：ean_prealloc.constprop.0
// 地址：0xc05e0744
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_prealloc_constprop_0(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  bool bVar6;

  piVar3 = (int *)*param_1;
  if (param_1 == piVar3) {
    puVar5 = (undefined1 *)0x13;
  }
  else {
    piVar1 = piVar3 + -9;
    piVar3 = (int *)&DAT_00000013;
    while( true ) {
      param_3 = (int *)piVar1[9];
      piVar1 = param_3 + -9;
      if (param_1 == param_3) break;
      bVar6 = piVar3 == (int *)0x0;
      piVar3 = (int *)((int)piVar3 + -1);
      if (bVar6) {
        do {
          piVar3 = (int *)piVar1[9];
          puVar4 = (undefined4 *)piVar1[10];
          piVar3[1] = (int)puVar4;
          *puVar4 = piVar3;
          piVar1[9] = 0x100;
          piVar1[10] = 0x200;
          usb_ep_free_request(param_2);
          piVar1 = piVar3 + -9;
        } while (param_1 != piVar3);
        return 0;
      }
    }
    puVar5 = (undefined1 *)((int)piVar3 + -1);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  }
  do {
    piVar1 = (int *)usb_ep_alloc_request(param_2,0x2080020,param_3,piVar3,param_4);
    if (piVar1 == (int *)0x0) {
      printk(&DAT_c0779718,"ean_prealloc");
      piVar3 = (int *)*param_1;
joined_r0xc05e07d4:
      if (param_1 == piVar3) {
        return 0xfffffff4;
      }
      return 0;
    }
    if (*(char *)(param_2 + 0x21) == '\x01') {
      iVar2 = kmem_cache_alloc(_DAT_c08424c0,0x2080020);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        printk(&DAT_c0779738,"ean_prealloc");
        piVar3 = (int *)*param_1;
        goto joined_r0xc05e07d4;
      }
    }
    param_3 = (int *)*param_1;
    piVar3 = piVar1 + 9;
    param_3[1] = (int)piVar3;
    piVar1[9] = (int)param_3;
    piVar1[10] = (int)param_1;
    *param_1 = (int)piVar3;
    if (puVar5 == (undefined1 *)0x0) {
      return 0;
    }
    puVar5 = puVar5 + -1;
  } while( true );
}
