// 功能：功能未能确认；函数体调用了 FUN_415766a6。
// 名称：thunk_FUN_41571836
// 地址：0x41576450
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint thunk_FUN_41571836(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_415766a6(param_1,0x800000);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (*(uint *)(param_1 + 0x2c) & 0xffffff) >> 0x17;
  }
  return uVar2;
}
