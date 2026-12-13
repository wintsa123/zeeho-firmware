// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_0009e638
// 地址：0x9e638
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e638(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(*(int *)(iVar1 + -0x2c) + param_1 * 4) != param_2) {
    *(int *)(*(int *)(iVar1 + -0x2c) + param_1 * 4) = param_2;
    *(byte *)(iVar1 + -0x4a) = *(byte *)(iVar1 + -0x4a) | 1;
  }
  return 0;
}
