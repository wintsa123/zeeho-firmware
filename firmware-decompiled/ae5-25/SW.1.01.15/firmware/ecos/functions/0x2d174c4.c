// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d6b0fc，使用字符串 "dRepeatABMode = %d "，并访问全局量 DAT_ram_02e761bc，根据条件分支处理。
// 名称：FUN_ram_02d174c4
// 地址：0x2d174c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d174c4(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e761bc);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 8,&local_14);
  FUN_ram_02e6869e("dRepeatABMode = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(0xd,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e761e8);
  }
  return 0;
}
