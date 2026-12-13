// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0007f67a
// 地址：0x7f67a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f67a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0007f5cc(param_1);
    if (param_2 < iVar1) {
      if (*(int *)(param_1 + 4) == 0) {
        uVar2 = FUN_00040136(*(undefined4 *)(param_1 + 8),param_2);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 8);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
