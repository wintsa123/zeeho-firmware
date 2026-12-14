// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7d11a，使用字符串 "[PE-CDDA] AVD is not ready "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc2c56
// 地址：0x2dc2c56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc2c56(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (0xfffffffd < *(int *)(param_1 + 0x44) - 1U) {
    FUN_ram_02e6869e("[PE-CDDA] AVD is not ready\n");
    return 0xffffffdd;
  }
  iVar1 = FUN_ram_02d7d11a(*(int *)(param_1 + 0x44),2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xd;
  }
  return uVar2;
}
