// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02db80e8、FUN_ram_02db9142、FUN_ram_02dbab1a、FUN_ram_02db86f8，使用字符串 "[PE FILE] pPEInstance->stage = PE_FILE_STAGE_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbac60
// 地址：0x2dbac60
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbac60(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x228) = 1;
  FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_METADATA at line %d\n",0x13e3);
  *(undefined4 *)(param_1 + 0x590) = 0;
  uVar1 = FUN_ram_02db80e8(param_1);
  iVar2 = FUN_ram_02db9142(param_1,uVar1);
  if (iVar2 == 0) {
    FUN_ram_02dbab1a(param_1,0x1f);
    return -0xd;
  }
  *(int *)(param_1 + 0x590) = iVar2;
  FUN_ram_02db86f8(param_1);
  *(undefined1 *)(param_1 + 0x5c8) = 0;
  FUN_ram_02db8866(param_1);
  iVar2 = FUN_ram_02db9cbc(param_1);
  if (iVar2 < 0) {
    FUN_ram_02dbab1a(param_1,0x1f);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  }
  return iVar2;
}
