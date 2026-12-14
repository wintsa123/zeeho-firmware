// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "set short=%u long=%u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d170d0
// 地址：0x2d170d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d170d0(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  int local_18;
  int local_14;

  uVar1 = FUN_ram_02d16bb0(param_1 + 4,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  if ((local_18 == 0) || (5000 < local_18)) {
    local_18 = 0x14;
  }
  if ((local_14 == 0) || (5000 < local_14)) {
    local_14 = 0x32;
  }
  FUN_ram_02e6869e("set short=%u long=%u",local_18,local_14);
  *(int *)(unaff_gp + -0x210c8) = local_18;
  *(int *)(unaff_gp + -0x210cc) = local_14;
  return 0;
}
