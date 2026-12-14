// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e48be0
// 地址：0x2e48be0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e48be0(void)

{
  int unaff_gp;

  FUN_ram_02d10b6c(unaff_gp + 0x20860,0,0x48);
  *(undefined2 *)(unaff_gp + 0x20866) = 4;
  *(undefined2 *)(unaff_gp + 0x20888) = 0xffff;
  *(undefined4 *)(unaff_gp + 0x20874) = 0x100000;
  *(undefined2 *)(unaff_gp + 0x2087a) = 0x4d;
  *(undefined2 *)(unaff_gp + 0x20890) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x20892) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x20894) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x20896) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x20898) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x2089a) = 0xcfcf;
  if (*(short *)(unaff_gp + 0x20790) != 1) {
    *(undefined4 *)(unaff_gp + 0x2075c) = 0x6983;
    *(undefined4 *)(unaff_gp + 0x20760) = 0x6887;
    *(undefined4 *)(unaff_gp + 0x20764) = 0x6887;
    *(undefined4 *)(unaff_gp + 0x20768) = 0;
    *(undefined4 *)(unaff_gp + 0x2076c) = 0x6981;
    *(undefined4 *)(unaff_gp + 0x20770) = 0x6883;
    *(undefined4 *)(unaff_gp + 0x20774) = 0x6883;
    *(undefined4 *)(unaff_gp + 0x20778) = 0;
    *(undefined4 *)(unaff_gp + 0x2077c) = 0x6980;
    *(undefined4 *)(unaff_gp + 0x20780) = 0x6881;
    *(undefined4 *)(unaff_gp + 0x20784) = 0x6881;
    *(undefined4 *)(unaff_gp + 0x20788) = 0;
    *(undefined4 *)(unaff_gp + 0x2078c) = 0;
    *(undefined4 *)(unaff_gp + 0x20794) = 0x6001;
    *(undefined4 *)(unaff_gp + 0x20798) = 0x6000;
    *(undefined4 *)(unaff_gp + 0x2079c) = 0;
    *(undefined2 *)(unaff_gp + 0x20790) = 1;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_InitAudParams");
  FUN_ram_02e6869e("aud_param.coding_mode_now:0x%x\n",*(undefined4 *)(unaff_gp + 0x20860));
  return;
}
