// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e4a0、FUN_ram_02e6869e、s、FUN_ram_02d1aff2、FUN_ram_02d73eb4，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5c064
// 地址：0x2e5c064
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c064(void)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = FUN_ram_02e5e4a0(0x1f);
  if ((_DAT_ram_9c000000 & 0xff0) == 0x670) {
    uVar4 = 0x700;
  }
  else {
    uVar4 = 0x901;
  }
  if (uVar1 == uVar4) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_CheckProtocolVersion");
    pcVar2 = "protocol match[RISC:0x%x][DSP:0x%x]\n";
    uVar3 = uVar1;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_CheckProtocolVersion");
    pcVar2 = " Error! driver & dsp protocol not match ![RISC:0x%x][DSP:0x%x]\n";
    uVar3 = uVar4;
  }
  FUN_ram_02e6869e(pcVar2,uVar3,uVar1);
  if (((uVar1 ^ uVar4) & 0xff00) != 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_CheckProtocolVersion",
                     0x19d);
    FUN_ram_02e6869e(" Driver may not work in this dsp protocol version!\n");
    FUN_ram_02e6869e("[GSL] assertion failed: \"%s\", in %s() at %s:%d\n",&DAT_ram_02e79ce0,
                     "DSP_CheckProtocolVersion","dsp_api.c",0x19e);
    FUN_ram_02e6869e("\n[GSL] audio anchor dram size is too small.\n");
    FUN_ram_02d1aff2(100);
    FUN_ram_02d73eb4("dsp_api.c",0x19e,0,"");
  }
  return 0;
}
