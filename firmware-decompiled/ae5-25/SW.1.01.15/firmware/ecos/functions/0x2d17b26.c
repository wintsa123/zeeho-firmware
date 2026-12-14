// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d6039a，使用字符串 "dSpeedFactor = %d "，并访问全局量 DAT_ram_02e76744，根据条件分支处理。
// 名称：FUN_ram_02d17b26
// 地址：0x2d17b26
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17b26(int param_1)

{
  int iVar1;
  undefined4 local_1c;

  FUN_ram_02e6869e(&DAT_ram_02e76744);
  local_1c = 0;
  FUN_ram_02d16bb0(param_1 + 5,&local_1c);
  FUN_ram_02e6869e("dSpeedFactor = %d\n",local_1c);
  iVar1 = FUN_ram_02d6039a(10,local_1c,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e7675c);
  }
  return 0;
}
