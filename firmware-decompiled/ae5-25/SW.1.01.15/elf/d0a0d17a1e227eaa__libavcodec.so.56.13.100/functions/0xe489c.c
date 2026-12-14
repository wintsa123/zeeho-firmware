// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44dc、FUN_000e4290、FUN_000e3f18、FUN_000e3da4、FUN_000e3634，操作全局量 DAT_00a5e620、DAT_00a6e440，读写参数对象字段。
// 名称：FUN_000e489c
// 地址：0xe489c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e489c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = param_1 + 0x1200;
  iVar1 = param_1 + 0x1000;
  FUN_000e44dc();
  iVar6 = param_1 + 0x1300;
  iVar3 = param_1 + 0x1800;
  iVar5 = param_1 + 0x1a00;
  FUN_000e4290(iVar1);
  FUN_000e3f18(iVar2);
  FUN_000e3da4(param_1 + 0x1240);
  FUN_000e3da4(param_1 + 0x1260);
  iVar4 = param_1 + 0x1b00;
  FUN_000e3634(iVar2,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x1280);
  FUN_000e3f18(param_1 + 0x12c0);
  FUN_000e3634(iVar2,&DAT_00a6e440,8);
  FUN_000e3f18(iVar6);
  FUN_000e3da4(param_1 + 0x1340);
  FUN_000e3da4(param_1 + 0x1360);
  FUN_000e3634(iVar6,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x1380);
  FUN_000e3f18(param_1 + 0x13c0);
  FUN_000e3634(iVar6,&DAT_00a6e440,8);
  FUN_000e3634(iVar1,&DAT_00a7e500,0x20);
  FUN_000e4290(param_1 + 0x1400);
  FUN_000e4290(param_1 + 0x1600);
  FUN_000e3634(iVar1,&DAT_00a6c240,0x40);
  FUN_000e4290(iVar3);
  FUN_000e3f18(iVar5);
  FUN_000e3da4(param_1 + 0x1a40);
  FUN_000e3da4(param_1 + 0x1a60);
  FUN_000e3634(iVar5,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x1a80);
  FUN_000e3f18(param_1 + 0x1ac0);
  FUN_000e3634(iVar5,&DAT_00a6e440,8);
  FUN_000e3f18(iVar4);
  FUN_000e3da4(param_1 + 0x1b40);
  FUN_000e3da4(param_1 + 0x1b60);
  FUN_000e3634(iVar4,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x1b80);
  FUN_000e3f18(param_1 + 0x1bc0);
  FUN_000e3634(iVar4,&DAT_00a6e440,8);
  FUN_000e3634(iVar3,&DAT_00a7e500,0x20);
  FUN_000e4290(param_1 + 0x1c00);
  FUN_000e4290(param_1 + 0x1e00);
  FUN_000e3634(iVar3,&DAT_00a6c240,0x40);
  FUN_000e39c0(param_1,&DAT_00a6ba40,0x100);
  FUN_000e44dc(param_1 + 0x2000);
  FUN_000e44dc(param_1 + 0x3000);
  FUN_000e39c0(param_1,&DAT_00a6aa40,0x200);
  return;
}
