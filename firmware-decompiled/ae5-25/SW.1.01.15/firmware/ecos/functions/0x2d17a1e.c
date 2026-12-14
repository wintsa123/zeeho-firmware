// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d6039a，使用字符串 "dTitleNum = %d, dChapterNum = %d "，并访问全局量 DAT_ram_02e76658，根据条件分支处理。
// 名称：FUN_ram_02d17a1e
// 地址：0x2d17a1e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17a1e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e76658);
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 6,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  FUN_ram_02e6869e("dTitleNum = %d, dChapterNum = %d\n",local_18,local_14);
  iVar2 = FUN_ram_02d6039a(0xe,local_18,local_14);
  if (iVar2 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e76694);
  }
  return 0;
}
