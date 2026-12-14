// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0009c91e、FUN_0008a560、FUN_0008b908、FUN_0009c6cc，使用字符串 "EOF"，并访问全局量 DAT_000d9238，根据条件分支处理。
// 名称：FUN_00072dec
// 地址：0x72dec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00072dec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;

  if (DAT_000d9238 != 0) {
    FUN_000974ac(&LAB_000b7a66_1,param_1,param_2,DAT_000d9238,param_4);
  }
  if (param_1 != 0) {
    puVar3 = &LAB_000b7a5e_1;
    if (param_2 == 0) {
      puVar3 = &LAB_000b7a62;
    }
    FUN_0009c91e(DAT_000d9234,puVar3,param_1,param_2);
    FUN_0008a560(DAT_000d9234);
  }
  do {
    FUN_0008b908(&DAT_000d9240,"EOF");
    iVar2 = FUN_0009c6cc(&DAT_000d9240,0x3e6,DAT_000d9234);
    if (iVar2 == 0) {
      FUN_00070228();
    }
    cVar1 = DAT_000d9240._3_1_;
  } while ((9 < (byte)DAT_000d9240 - 0x30) || (DAT_000d9240._3_1_ != ' '));
  DAT_000d9240._3_1_ = 0;
  FUN_000902d4(&DAT_000d9240);
  DAT_000d9240._3_1_ = cVar1;
  return;
}
