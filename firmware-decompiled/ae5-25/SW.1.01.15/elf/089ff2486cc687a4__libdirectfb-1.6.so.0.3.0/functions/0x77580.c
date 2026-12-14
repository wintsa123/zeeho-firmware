// 功能：实现 dfb_gfx_copy_regions_stereo：复制、移动或整理数据；调用 dfb_rectangle_intersect、pthread_mutex_lock、dfb_state_init、dfb_gfxcard_batchblit、dfb_gfxcard_stop_drawing，操作全局量 DAT_000c1290、DAT_000c12a8，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfx_copy_regions_stereo
// 地址：0x77580
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfx_copy_regions_stereo
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6,int *param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined ***pppuVar6;
  int iVar7;
  undefined **local_50 [4];
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uStack_2c = *(undefined4 *)(param_1 + 0xd4);
  local_30 = *(undefined4 *)(param_1 + 0xd0);
  local_50[0] = &__DT_PLTGOT;
  local_38 = 0;
  local_34 = 0;
  if (param_8 != 0) {
    local_3c = param_7 + param_8 * 4;
    iVar7 = 0;
    local_50[1] = (undefined **)param_4;
    local_50[2] = (undefined **)param_3;
    local_50[3] = (undefined **)param_2;
    local_40 = param_1;
    do {
      ppuVar3 = (undefined **)*param_7;
      iVar1 = param_7[2];
      pppuVar6 = local_50 + param_8 * -4 + iVar7 * 4;
      ppuVar5 = (undefined **)param_7[1];
      local_50[param_8 * -4 + iVar7 * 4] = ppuVar3;
      iVar4 = param_7[3];
      pppuVar6[1] = ppuVar5;
      param_7 = param_7 + 4;
      pppuVar6[2] = (undefined **)((iVar1 - (int)ppuVar3) + 1);
      pppuVar6[3] = (undefined **)((iVar4 - (int)ppuVar5) + 1);
      iVar2 = dfb_rectangle_intersect(pppuVar6,&local_38);
      iVar1 = local_34;
      iVar4 = iVar7;
      if (iVar2 != 0) {
        ppuVar3 = pppuVar6[1];
        local_50[param_8 * -6 + iVar7 * 2] =
             (undefined **)((int)local_50[param_8 * -4 + iVar7 * 4] + (param_9 - local_38));
        iVar4 = iVar7 + 1;
        local_50[param_8 * -6 + iVar7 * 2 + 1] = (undefined **)((int)ppuVar3 + (param_10 - iVar1));
      }
      iVar7 = iVar4;
    } while (local_3c != param_7);
    if (iVar4 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000c1290);
      if (DAT_000c12a8 == '\0') {
        dfb_state_init(&DAT_000c12b0);
        DAT_000c12a8 = '\x01';
      }
      DAT_000c1314 = (int)local_50[1];
      DAT_000c12f4 = *(int *)((int)local_50[1] + 0xd0) + -1;
      DAT_000c12f8 = *(int *)((int)local_50[1] + 0xd4) + -1;
      DAT_000c1318 = local_40;
      DAT_000c1364 = local_50[3];
      DAT_000c136c = param_5;
      DAT_000c1368 = local_50[2];
      DAT_000c12dc = DAT_000c12dc | 0x30000304;
      DAT_000c1370 = param_6;
      dfb_gfxcard_batchblit(local_50 + param_8 * -4,local_50 + param_8 * -6,iVar4,&DAT_000c12b0);
      if ((*(char *)(*(int *)local_50[0][0x540] + 0x5fc) != '\0') &&
         ((int)(DAT_000c12d8 << 0xf) < 0)) {
        dfb_gfxcard_stop_drawing(DAT_000c12b8,&DAT_000c12b0);
        DAT_000c12b8 = 0;
        DAT_000c12d8 = DAT_000c12d8 & 0xfffeffff;
      }
      DAT_000c1314 = 0;
      DAT_000c1318 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c1290);
      return;
    }
  }
  return;
}
