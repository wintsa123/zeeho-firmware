// 功能：选择 DSP 第 1 或第 5 指令页，将编解码编号与使能位写入对应寄存器。
// 名称：FUN_ram_02e5bd38
// 地址：0x2e5bd38
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5bd38(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;

  if (param_2 == 1) {
    _DAT_ram_9c001748 = _DAT_ram_9c001748 | 0x80000000 | param_1 << 0x18;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e7700c,"EnableCodebank");
    pcVar1 = "HWREG_R(dsp_inst_page1):0x%08x\n";
    uVar2 = _DAT_ram_9c001748;
  }
  else {
    if (param_2 != 5) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"EnableCodebank");
      FUN_ram_02e6869e("e:Unknown codebank\n");
      return 1;
    }
    _DAT_ram_9c001758 = _DAT_ram_9c001758 | 0x80000000 | param_1 << 0x18;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e7700c,"EnableCodebank");
    pcVar1 = "HWREG_R(dsp_inst_page5):0x%08x\n";
    uVar2 = _DAT_ram_9c001758;
  }
  FUN_ram_02e6869e(pcVar1,uVar2);
  return 0;
}
