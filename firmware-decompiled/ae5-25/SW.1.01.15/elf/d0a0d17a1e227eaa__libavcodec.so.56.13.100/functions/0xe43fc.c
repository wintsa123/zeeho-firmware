// 功能：功能未能确认；函数体调用了 FUN_000e4290、FUN_000e3f18。
// 名称：FUN_000e43fc
// 地址：0xe43fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e43fc(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x200;
  iVar1 = param_1 + 0x300;
  FUN_000e4290();
  FUN_000e3f18(iVar2);
  FUN_000e3da4(param_1 + 0x240);
  FUN_000e3da4(param_1 + 0x260);
  FUN_000e3634(iVar2,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x280);
  FUN_000e3f18(param_1 + 0x2c0);
  FUN_000e3634(iVar2,&DAT_00a6e440,8);
  FUN_000e3f18(iVar1);
  FUN_000e3da4(param_1 + 0x340);
  FUN_000e3da4(param_1 + 0x360);
  FUN_000e3634(iVar1,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x380);
  FUN_000e3f18(param_1 + 0x3c0);
  FUN_000e3634(iVar1,&DAT_00a6e440,8);
  FUN_000e3634(param_1,&DAT_00a7e500,0x20);
  FUN_000e4290(param_1 + 0x400);
  FUN_000e4290(param_1 + 0x600);
  FUN_000e3634(param_1,&DAT_00a6c240,0x40);
  return;
}
