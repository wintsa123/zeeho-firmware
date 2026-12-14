// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d6b0fc，使用字符串 "dCurrentAudioNum = %d "，并访问全局量 DAT_ram_02e760bc，根据条件分支处理。
// 名称：FUN_ram_02d1737e
// 地址：0x2d1737e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1737e(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e760bc);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 0xc,&local_14);
  FUN_ram_02e6869e("dCurrentAudioNum = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(0x13,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e760f8);
  }
  return 0;
}
