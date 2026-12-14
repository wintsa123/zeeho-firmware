// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e7e8，操作全局量 DAT_ram_02fba0bc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6a634
// 地址：0x2e6a634
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6a634(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte bVar2;

  if (param_2 < 4) {
    bVar2 = (&DAT_ram_02fba0bc)[param_2];
  }
  else {
    bVar2 = 0;
  }
  if (param_4 != 0) {
    bVar2 = bVar2 & 0xbf | 0x80;
  }
  iVar1 = FUN_ram_02e6e7e8(param_1,bVar2);
  return iVar1 * (uint)(-2 < iVar1) | -(uint)(iVar1 < -1);
}
