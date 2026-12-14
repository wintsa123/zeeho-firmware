// 功能：IAP-EAN 写接口：按环形槽位 kmalloc 接收缓冲区，arm_copy_from_user 拷贝用户数据，0x800 上限内构造 usb_request 并提交到端点队列。
// 名称：iap_ean_write
// 地址：0xc05e2790
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint iap_ean_write(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  printk(&DAT_c077a0e8,"iap_ean_write",0xd3,param_3);
  uVar4 = (uint)DAT_c084aa24;
  uVar1 = __kmalloc(param_3,0x2080020);
  uVar3 = (uint)DAT_c084aa24;
  *(undefined4 *)(uVar4 * 8 + -0x3f7b5634) = uVar1;
  iVar5 = *(int *)(uVar3 * 8 + -0x3f7b5634);
  if (iVar5 != 0) {
    *(uint *)(&DAT_c084a9c8 + uVar3 * 8) = param_3;
    uVar3 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(iVar5,param_2,param_3);
    }
    else {
      uVar3 = param_3;
    }
    if (uVar3 != 0) {
      __memzero(iVar5 + (param_3 - uVar3),uVar3);
      return 0xfffffff2;
    }
    puVar2 = (undefined4 *)iap_ean_alloc_ep_req(_DAT_c084aa28);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = (uint)DAT_c084aa24;
      puVar2[7] = 0xc05dc4e5;
      *puVar2 = *(undefined4 *)(uVar3 * 8 + -0x3f7b5634);
      uVar1 = _DAT_c084aa28;
      puVar2[1] = *(undefined4 *)(&DAT_c084a9c8 + (uint)DAT_c084aa24 * 8);
      iVar5 = usb_ep_queue(uVar1,puVar2,0x2080020);
      if (iVar5 != 0) {
        printk(&DAT_c077a0fc);
      }
      printk(&DAT_c077a11c);
      return param_3;
    }
  }
  return 0xfffffff4;
}
