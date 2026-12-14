// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8b78、FUN_000e79e8、FUN_000e784c、FUN_000e7168，操作全局量 DAT_00a7f200、DAT_00abe560，读写参数对象字段。
// 名称：FUN_000e9c78
// 地址：0xe9c78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e9c78(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x800;
  FUN_000e8b78();
  FUN_000e79e8(iVar2);
  FUN_000e784c(param_1 + 0x880);
  FUN_000e784c(param_1 + 0x8c0);
  iVar1 = param_1 + 0xc00;
  FUN_000e7168(iVar2,&DAT_00a7f200,4);
  FUN_000e79e8(param_1 + 0x900);
  FUN_000e79e8(param_1 + 0x980);
  FUN_000e7168(iVar2,&DAT_00abe560,8);
  FUN_000e79e8(param_1 + 0xa00);
  FUN_000e784c(param_1 + 0xa80);
  FUN_000e784c(param_1 + 0xac0);
  FUN_000e7168(param_1 + 0xa00,&DAT_00a7f200,4);
  FUN_000e79e8(param_1 + 0xb00);
  FUN_000e784c(param_1 + 0xb80);
  FUN_000e784c(param_1 + 0xbc0);
  FUN_000e7168(param_1 + 0xb00,&DAT_00a7f200,4);
  FUN_000e7168(iVar2,&DAT_00a7f260,0x10);
  FUN_000e79e8(iVar1);
  FUN_000e784c(param_1 + 0xc80);
  FUN_000e784c(param_1 + 0xcc0);
  FUN_000e7168(iVar1,&DAT_00a7f200,4);
  FUN_000e79e8(param_1 + 0xd00);
  FUN_000e79e8(param_1 + 0xd80);
  FUN_000e7168(iVar1,&DAT_00abe560,8);
  FUN_000e79e8(param_1 + 0xe00);
  FUN_000e784c(param_1 + 0xe80);
  FUN_000e784c(param_1 + 0xec0);
  FUN_000e7168(param_1 + 0xe00,&DAT_00a7f200,4);
  FUN_000e79e8(param_1 + 0xf00);
  FUN_000e784c(param_1 + 0xf80);
  FUN_000e784c(param_1 + 0xfc0);
  FUN_000e7168(param_1 + 0xf00,&DAT_00a7f200,4);
  FUN_000e7168(iVar1,&DAT_00a7f260,0x10);
  FUN_000e7168(param_1,&DAT_00a7e600,0x40);
  return;
}
