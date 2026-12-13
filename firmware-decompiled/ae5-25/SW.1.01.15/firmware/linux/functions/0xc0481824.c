// 功能：功能未能确认；可见对 __page_check_address、ptep_clear_flush_young 的调用。
// 名称：page_referenced_one
// 地址：0xc0481824
// 组件：Linux
// 反编译器：Ghidra 12.2

bool page_referenced_one(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 auStack_14 [4];

  iVar1 = __page_check_address(param_1,*(undefined4 *)(param_2 + 0x20),param_3,auStack_14,0);
  if (iVar1 == 0) {
    return true;
  }
  if (*(int *)(param_2 + 0x28) << 0x12 < 0) {
    param_4[2] = param_4[2] | 0x2000;
    return (bool)2;
  }
  iVar1 = ptep_clear_flush_young(param_2,param_3,iVar1);
  if ((iVar1 != 0) && (-1 < *(int *)(param_2 + 0x28) << 0x10)) {
    param_4[1] = param_4[1] + 1;
    param_4[2] = param_4[2] | *(uint *)(param_2 + 0x28);
  }
  iVar1 = *param_4;
  *param_4 = iVar1 + -1;
  return iVar1 + -1 != 0;
}
