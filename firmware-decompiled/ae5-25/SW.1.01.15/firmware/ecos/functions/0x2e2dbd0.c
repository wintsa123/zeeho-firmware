// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2bf70、FUN_ram_02e2bfda，操作全局量 DAT_ram_9c007a01、DAT_ram_9c007a00，根据条件分支处理。
// 名称：FUN_ram_02e2dbd0
// 地址：0x2e2dbd0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2dbd0(uint param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;

  FUN_ram_02e2bf70();
  if (param_1 < 4) {
    bVar3 = (byte)(1 << (param_1 & 0x1f));
    bVar2 = ~bVar3;
    bVar1 = bVar2 & DAT_ram_9c007a01;
    uVar4 = (int)(uint)DAT_ram_9c007a00 >> (param_1 & 0x1f) & 1;
    DAT_ram_9c007a00 = DAT_ram_9c007a00 & bVar2;
    if (param_2 == 0) {
      if (uVar4 != 0) {
        FUN_ram_02e2bfda();
      }
    }
    else {
      DAT_ram_9c007a00 = bVar3 | DAT_ram_9c007a00;
      if (uVar4 == 0) {
        FUN_ram_02e2bf70();
      }
    }
    DAT_ram_9c007a01 = bVar1 | (param_3 != 0) << (param_1 & 0x1f);
  }
  FUN_ram_02e2bfda();
  return;
}
