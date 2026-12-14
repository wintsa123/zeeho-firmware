// 功能：预分配端点 usb_request：检查端点空闲请求链表并按所需数量分配/摘取请求，数量不足或分配失败时回收已分配项并返回 -ENOMEM，成功返回 0。
// 名称：prealloc
// 地址：0xc05da5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prealloc(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;

  if (param_3 == 0) {
    return 0xfffffff4;
  }
  piVar1 = (int *)*param_1 + -9;
  if (param_1 == (int *)*param_1) {
    param_3 = param_3 + -1;
  }
  else {
    while( true ) {
      iVar2 = param_3 + -1;
      piVar5 = piVar1 + 9;
      piVar1 = (int *)*piVar5 + -9;
      if (param_1 == (int *)*piVar5) break;
      param_3 = iVar2;
      if (iVar2 == 0) {
        do {
          piVar5 = (int *)piVar1[9];
          puVar4 = (undefined4 *)piVar1[10];
          piVar5[1] = (int)puVar4;
          *puVar4 = piVar5;
          piVar1[9] = 0x100;
          piVar1[10] = 0x200;
          usb_ep_free_request(param_2);
          piVar1 = piVar5 + -9;
        } while (param_1 != piVar5);
        return 0;
      }
    }
    param_3 = param_3 + -2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  while( true ) {
    iVar2 = usb_ep_alloc_request(param_2,0x2080020);
    if (iVar2 == 0) {
      if (param_1 == (int *)*param_1) {
        return 0xfffffff4;
      }
      return 0;
    }
    iVar3 = *param_1;
    *(int *)(iVar3 + 4) = iVar2 + 0x24;
    *(int *)(iVar2 + 0x24) = iVar3;
    *(int **)(iVar2 + 0x28) = param_1;
    *param_1 = iVar2 + 0x24;
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
  }
  return 0;
}
