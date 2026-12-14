// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dcc550、FUN_ram_02dcc64a、FUN_ram_02da44b2，使用字符串 "LiveSync_SilentDecodeHanding "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc9a6
// 地址：0x2dcc9a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dcc9a6(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 extraout_a1;
  uint uVar2;
  int unaff_gp;

  if ((param_4 <= param_6) && ((param_4 != param_6 || (param_3 <= param_5)))) {
    return 1;
  }
  FUN_ram_02e6869e("LiveSync_SilentDecodeHanding\n");
  FUN_ram_02e6869e("cur_pts:%lld target_time:%lld\n",extraout_a1,param_5,param_6,param_3,param_4);
  iVar1 = FUN_ram_02dcc550(param_1,0);
  if (iVar1 != 0) {
    FUN_ram_02dcc64a(param_1,*(undefined4 *)(iVar1 + 0xd4));
    uVar2 = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x2a8) * 0x20 + 0x2b1);
    FUN_ram_02da44b2(1,uVar2,unaff_gp + 0xaff8 + uVar2 * 0x118);
  }
  return 0;
}
