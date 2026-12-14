// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d1aff2，使用字符串 "[-VR/UOP]Error! Navigation not initial "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6f19a
// 地址：0x2d6f19a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f19a(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP]Error! Navigation not initial\n");
    return 0xfffffffd;
  }
  iVar2 = 0;
  while ((*(uint *)(iVar1 + 100) & 1) != 0) {
    iVar2 = iVar2 + 1;
    if (0x5a < iVar2) {
      FUN_ram_02e6869e("Warning: [DVDVR] Wait Over [%d]ms, Plz Check logical Err\n",iVar2 * 10);
    }
    FUN_ram_02d1aff2(10);
  }
  return 0;
}
