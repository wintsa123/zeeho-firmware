// 功能：功能未能确认；函数体调用了 FUN_000e79e8、FUN_000e784c。
// 名称：FUN_000e7d10
// 地址：0xe7d10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e7d10(int param_1)

{
  int iVar1;

  iVar1 = FUN_000e79e8();
  FUN_000e784c(iVar1 + 0x80);
  FUN_000e784c(param_1 + 0xc0);
  FUN_000e7168(param_1,&DAT_00a7f200,4);
  FUN_000e79e8(param_1 + 0x100);
  FUN_000e79e8(param_1 + 0x180);
  FUN_000e7168(param_1,&DAT_00abe560,8);
  FUN_000e79e8(param_1 + 0x200);
  FUN_000e784c(param_1 + 0x280);
  FUN_000e784c(param_1 + 0x2c0);
  FUN_000e7168(param_1 + 0x200,&DAT_00a7f200,4);
  FUN_000e79e8(param_1 + 0x300);
  FUN_000e784c(param_1 + 0x380);
  FUN_000e784c(param_1 + 0x3c0);
  FUN_000e7168(param_1 + 0x300,&DAT_00a7f200,4);
  FUN_000e7168(param_1,&DAT_00a7f260,0x10);
  return;
}
