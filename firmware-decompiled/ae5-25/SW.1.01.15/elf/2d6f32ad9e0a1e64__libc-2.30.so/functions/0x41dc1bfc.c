// 功能：功能未能确认；函数体调用了 FUN_41dbf290。
// 名称：FUN_41dc1bfc
// 地址：0x41dc1bfc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc1bfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x98);
  if (0x5e7 < iVar2 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  pcVar1 = *(code **)(iVar2 + 0x24);
  (*pcVar1)(param_1,pcVar1,param_3,param_4,0,param_5);
  return;
}
