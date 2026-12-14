// 功能：实现 dfb_gfxcard_drawstring_check_state：检查条件或比较数据并返回判断结果；调用 dfb_font_manager_lock、dfb_font_get_glyph_data、dfb_font_manager_unlock、FUN_00048484、dfb_state_set_source，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_gfxcard_drawstring_check_state
// 地址：0x4e1f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_gfxcard_drawstring_check_state(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_354;
  undefined1 auStack_350 [824];

  iVar4 = *(int *)(param_2 + 100);
  local_354 = 0;
  dfb_font_manager_lock(*(undefined4 *)(param_1 + 4));
  iVar1 = 0;
  do {
    iVar3 = iVar1 + 1;
    iVar1 = dfb_font_get_glyph_data(param_1,iVar1,0,&local_354);
    if (iVar1 == 0) break;
    iVar1 = iVar3;
  } while (iVar3 != 0x80);
  if (local_354 == 0) {
    dfb_font_manager_unlock(*(undefined4 *)(param_1 + 4));
    return 0;
  }
  uVar2 = FUN_00048484(param_2,auStack_350,param_1 + 0x38,param_1 + 0x40,iVar4 + 0xd8,iVar4 + 0xe0);
  dfb_state_set_source(uVar2,*(undefined4 *)(local_354 + 0x18));
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x10));
  uVar2 = dfb_gfxcard_state_check(param_2,0x10000);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x10));
  dfb_font_manager_unlock(*(undefined4 *)(param_1 + 4));
  FUN_00048544(param_2,auStack_350);
  return uVar2;
}
