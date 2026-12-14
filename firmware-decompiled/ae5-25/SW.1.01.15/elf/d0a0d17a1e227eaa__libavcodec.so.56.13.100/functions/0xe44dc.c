// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e4290、FUN_000e3f18、FUN_000e3da4、FUN_000e3634、FUN_000e39c0，操作全局量 DAT_00a5e620、DAT_00a6e440，读写参数对象字段。
// 名称：FUN_000e44dc
// 地址：0xe44dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e44dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = param_1 + 0x200;
  FUN_000e4290();
  FUN_000e3f18(iVar3);
  FUN_000e3da4(param_1 + 0x240);
  iVar1 = param_1 + 0x300;
  FUN_000e3da4(param_1 + 0x260);
  iVar5 = param_1 + 0xa00;
  iVar2 = param_1 + 0xb00;
  FUN_000e3634(iVar3,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x280);
  FUN_000e3f18(param_1 + 0x2c0);
  iVar4 = param_1 + 0xe00;
  FUN_000e3634(iVar3,&DAT_00a6e440,8);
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
  FUN_000e4290(param_1 + 0x800);
  FUN_000e3f18(iVar5);
  FUN_000e3da4(param_1 + 0xa40);
  FUN_000e3da4(param_1 + 0xa60);
  FUN_000e3634(iVar5,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0xa80);
  FUN_000e3f18(param_1 + 0xac0);
  FUN_000e3634(iVar5,&DAT_00a6e440,8);
  FUN_000e3f18(iVar2);
  FUN_000e3da4(param_1 + 0xb40);
  FUN_000e3da4(param_1 + 0xb60);
  FUN_000e3634(iVar2,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0xb80);
  FUN_000e3f18(param_1 + 0xbc0);
  FUN_000e3634(iVar2,&DAT_00a6e440,8);
  iVar1 = param_1 + 0xf00;
  FUN_000e3634(param_1 + 0x800,&DAT_00a7e500,0x20);
  FUN_000e4290(param_1 + 0xc00);
  FUN_000e3f18(iVar4);
  FUN_000e3da4(param_1 + 0xe40);
  FUN_000e3da4(param_1 + 0xe60);
  FUN_000e3634(iVar4,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0xe80);
  FUN_000e3f18(param_1 + 0xec0);
  FUN_000e3634(iVar4,&DAT_00a6e440,8);
  FUN_000e3f18(iVar1);
  FUN_000e3da4(param_1 + 0xf40);
  FUN_000e3da4(param_1 + 0xf60);
  FUN_000e3634(iVar1,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0xf80);
  FUN_000e3f18(param_1 + 0xfc0);
  FUN_000e3634(iVar1,&DAT_00a6e440,8);
  FUN_000e3634(param_1 + 0xc00,&DAT_00a7e500,0x20);
  FUN_000e39c0(param_1,&DAT_00a6a640,0x80);
  return;
}
