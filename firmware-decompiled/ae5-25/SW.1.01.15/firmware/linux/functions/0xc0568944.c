// 功能：初始化随机子系统：初始化输入/输出随机池，写入 ChaCha20 常量并对 CRNG 提取 0x30 字节熵，再混入当前定时器值。
// 名称：rand_initialize
// 地址：0xc0568944
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05689bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rand_initialize(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uStack_14;

  init_std_data(&DAT_c0820ea0);
  init_std_data(&DAT_c0820ef4);
  puVar3 = (uint *)&DAT_c0849408;
  DAT_c08493fc = 'e';
  DAT_c08493fc_1._0_1_ = 'x';
  DAT_c08493fc_1._1_1_ = 'p';
  DAT_c08493fc_1._2_1_ = 'a';
  DAT_c0849400 = 'n';
  DAT_c0849400_1._0_1_ = 'd';
  DAT_c0849400_1._1_1_ = ' ';
  DAT_c0849400_1._2_1_ = '3';
  DAT_c0849404 = '2';
  DAT_c0849404_1._0_1_ = '-';
  DAT_c0849404_1._1_1_ = 'b';
  DAT_c0849404_1._2_1_ = 'y';
  DAT_c0849408 = 't';
  DAT_c0849408_1._0_1_ = 'e';
  DAT_c0849408_1._1_1_ = ' ';
  DAT_c0849408_1._2_1_ = 'k';
  _extract_entropy_constprop_0(&DAT_c0820ea0,&DAT_c084940c,0x30);
  do {
    iVar1 = read_current_timer(&uStack_14);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = uStack_14;
    }
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar3 ^ uVar2;
  } while (puVar3 != (uint *)0xc0849438);
  _DAT_c084943c = 0xffff159f;
  _DAT_c0849444 = 0xffff8ad0;
  return 0;
}
