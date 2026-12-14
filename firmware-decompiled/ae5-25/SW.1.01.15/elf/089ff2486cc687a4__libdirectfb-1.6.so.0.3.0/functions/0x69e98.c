// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_font_manager_lock、dfb_font_decode_character、dfb_font_manager_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069e98
// 地址：0x69e98
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00069e98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 auStack_24 [2];

  local_30 = 0;
  local_2c = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0x192fa3ac;
  }
  if (param_4 == (undefined4 *)0x0 && param_5 == (undefined4 *)0x0) {
    return 0x192fa3b1;
  }
  iVar3 = *(int *)(iVar2 + 4);
  dfb_font_manager_lock(*(undefined4 *)(iVar3 + 4));
  if ((*(int *)(iVar3 + 0x480) == 0) ||
     (((iVar1 = dfb_font_decode_character(iVar3,*(undefined4 *)(iVar2 + 0x14),param_2,&local_28),
       iVar1 == 0 &&
       (iVar1 = dfb_font_decode_character(iVar3,*(undefined4 *)(iVar2 + 0x14),param_3,auStack_24),
       iVar1 == 0)) &&
      (iVar1 = (**(code **)(iVar3 + 0x480))(iVar3,local_28,auStack_24[0],&local_30,&local_2c),
      iVar1 == 0)))) {
    dfb_font_manager_unlock(*(undefined4 *)(iVar3 + 4));
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_30;
    }
    iVar1 = 0;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = local_2c;
      return 0;
    }
  }
  else {
    dfb_font_manager_unlock(*(undefined4 *)(iVar3 + 4));
  }
  return iVar1;
}
