// 功能：功能未能确认；函数体调用了 FUN_41552dd0、FUN_415508b4。
// 名称：FUN_41552e9c
// 地址：0x41552e9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552e9c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c [2];
  undefined1 auStack_24 [16];

  local_2c[0] = param_2;
  FUN_41552dd0(auStack_24,param_1);
  while( true ) {
    iVar2 = param_1 + -0xc;
    iVar1 = FUN_415508b4(local_2c,auStack_24,iVar2);
    if (iVar1 == 0) break;
    FUN_41552e18(param_1,iVar2);
    param_1 = iVar2;
  }
  FUN_41552e18(param_1,auStack_24);
  FUN_415527ee(auStack_24);
  return;
}
