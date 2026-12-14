// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02d1aee0、FUN_ram_02d1ad52，使用字符串 "PE StopPlay Semaphor"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db225c
// 地址：0x2db225c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db225c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if ((param_1 & 1) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(*(int *)(unaff_gp + -0xb24) + 0x204) == 0) {
    iVar1 = FUN_ram_02d1acd0("PE StopPlay Semaphor",1,0,*(int *)(unaff_gp + -0xb24) + 0x208);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d1aee0("PE_FILE_StopPlay Thread",FUN_ram_02db31a4,
                               *(int *)(unaff_gp + -0xb24),0xe,0x1000,1,
                               *(int *)(unaff_gp + -0xb24) + 0x20c);
      if (iVar1 == 0) {
        *(undefined4 *)(*(int *)(unaff_gp + -0xb24) + 0x204) = 1;
        return 0;
      }
      if (*(int *)(*(int *)(unaff_gp + -0xb24) + 0x208) != 0) {
        FUN_ram_02d1ad52();
        *(undefined4 *)(*(int *)(unaff_gp + -0xb24) + 0x208) = 0;
      }
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
