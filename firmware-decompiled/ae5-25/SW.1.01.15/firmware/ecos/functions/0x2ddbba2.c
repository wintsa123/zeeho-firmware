// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6dc20、FUN_ram_02e6dedc、FUN_ram_02d1bc92、FUN_ram_02d1bb92、FUN_ram_02e6869e，使用字符串 "enable uart intr failed "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02ddbba2
// 地址：0x2ddbba2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02ddbba2(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02e6dc20();
  if (iVar1 == -0x63ff0700) {
    FUN_ram_02e6dedc(0x23,1,1);
    iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df44));
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df44));
      if (iVar1 == 0) {
        _DAT_ram_9c00f91c = _DAT_ram_9c00f91c | 0x20;
        return 0;
      }
      pcVar2 = "enable uart intr failed\n";
    }
    else {
      pcVar2 = "attach uart intr failed\n";
    }
  }
  else {
    pcVar2 = "NA\n";
  }
  FUN_ram_02e6869e(pcVar2);
  return 0xffffffff;
}
