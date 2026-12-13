// 功能：功能未能确认。
// 名称：FUN_00049588
// 地址：0x49588
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00049588(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*DAT_00075870)(*(undefined4 *)(param_1 + 0x474));
  *(int *)(param_1 + 0x7dc) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
