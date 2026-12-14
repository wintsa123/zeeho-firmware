// 功能：实现 rtw_dynamic_check_timer_handlder：检查条件或比较数据并返回判断结果；调用 ATOMIC_READ、rtw_mi_traffic_statistics、dynamic_napi_th_chk、rtw_collect_bcn_info、dump_sta_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_dynamic_check_timer_handlder
// 地址：0x2811c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dynamic_check_timer_handlder(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;

  iVar10 = *(int *)(param_1 + 0x104);
  if ((iVar10 != 0) &&
     ((((*(char *)(iVar10 + 0x2af5) != '\x01' || (*(char *)(iVar10 + 0x31e2) != '\0')) &&
       (*(char *)(*(int *)(iVar10 + 0x4558) + 0x24) == '\x01')) &&
      ((iVar2 = ATOMIC_READ(*(int *)(iVar10 + 0x14) + 4), iVar2 != 1 &&
       (iVar2 = ATOMIC_READ(*(int *)(iVar10 + 0x14) + 8), iVar2 != 1)))))) {
    iVar7 = *(int *)(iVar10 + 0x14);
    *(undefined4 *)(iVar7 + 0xc50) = 0;
    *(undefined4 *)(iVar7 + 0xc54) = 0;
    *(undefined4 *)(iVar7 + 0xc58) = 0;
    *(undefined4 *)(iVar7 + 0xc5c) = 0;
    *(undefined4 *)(iVar7 + 0xc60) = 0;
    *(undefined4 *)(iVar7 + 0xc64) = 0;
    *(undefined4 *)(iVar7 + 0xc80) = 0;
    *(undefined4 *)(iVar7 + 0xc84) = 0;
    *(undefined4 *)(iVar7 + 0xc88) = 0;
    *(undefined4 *)(iVar7 + 0xc8c) = 0;
    *(undefined4 *)(iVar7 + 0xc90) = 0;
    *(undefined4 *)(iVar7 + 0xc94) = 0;
    rtw_mi_traffic_statistics(iVar10);
    uVar8 = *(uint *)(iVar7 + 0xc50);
    uVar5 = uVar8 - *(uint *)(iVar7 + 0xc70);
    iVar2 = (*(int *)(iVar7 + 0xc54) - *(int *)(iVar7 + 0xc74)) -
            (uint)(uVar8 < *(uint *)(iVar7 + 0xc70));
    *(uint *)(iVar7 + 0xc68) = uVar5;
    *(int *)(iVar7 + 0xc6c) = iVar2;
    uVar12 = *(uint *)(iVar7 + 0xc80);
    uVar6 = uVar12 - *(uint *)(iVar7 + 0xca0);
    iVar3 = (*(int *)(iVar7 + 0xc84) - *(int *)(iVar7 + 0xca4)) -
            (uint)(uVar12 < *(uint *)(iVar7 + 0xca0));
    *(uint *)(iVar7 + 0xc98) = uVar6;
    *(int *)(iVar7 + 0xc9c) = iVar3;
    *(uint *)(iVar7 + 0xc70) = uVar8;
    *(int *)(iVar7 + 0xc74) = *(int *)(iVar7 + 0xc54);
    *(uint *)(iVar7 + 0xca0) = uVar12;
    *(int *)(iVar7 + 0xca4) = *(int *)(iVar7 + 0xc84);
    *(uint *)(iVar7 + 0xc78) = (uVar5 & 0x1fffffff) >> 0x12 | (iVar2 * 8 | uVar5 >> 0x1d) << 0xb;
    *(uint *)(iVar7 + 0xca8) = (uVar6 & 0x1fffffff) >> 0x12 | (iVar3 * 8 | uVar6 >> 0x1d) << 0xb;
    dynamic_napi_th_chk(iVar10);
    iVar2 = *(int *)(iVar10 + 0x14);
    piVar11 = (int *)(iVar2 + 0x2c0);
    do {
      piVar11 = piVar11 + 1;
      iVar3 = *piVar11;
      if ((iVar3 != 0) &&
         ((((*(uint *)(iVar3 + 0x20) & 0xffff00) != 0xffff00 || (*(char *)(iVar3 + 0x23) != -1)) ||
          ((*(short *)(iVar3 + 0x24) != -1 || (*(char *)(iVar3 + 0x26) != -1)))))) {
        uVar5 = *(uint *)(iVar3 + 0x4c0);
        uVar6 = *(uint *)(iVar3 + 0x4c4);
        bVar13 = *(uint *)(iVar3 + 0x4cc) <= uVar6;
        if (uVar6 == *(uint *)(iVar3 + 0x4cc)) {
          bVar13 = *(uint *)(iVar3 + 0x4c8) <= uVar5;
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x4c8) = uVar5;
          *(uint *)(iVar3 + 0x4cc) = uVar6;
        }
        uVar8 = *(uint *)(iVar3 + 0x470);
        uVar12 = *(uint *)(iVar3 + 0x474);
        bVar13 = *(uint *)(iVar3 + 0x48c) <= uVar12;
        if (uVar12 == *(uint *)(iVar3 + 0x48c)) {
          bVar13 = *(uint *)(iVar3 + 0x488) <= uVar8;
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x488) = uVar8;
          *(uint *)(iVar3 + 0x48c) = uVar12;
        }
        uVar4 = *(uint *)(iVar3 + 0x47c);
        bVar13 = *(uint *)(iVar3 + 0x494) <= uVar4;
        if (uVar4 == *(uint *)(iVar3 + 0x494)) {
          bVar13 = *(uint *)(iVar3 + 0x490) <= *(uint *)(iVar3 + 0x478);
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x490) = *(uint *)(iVar3 + 0x478);
          *(uint *)(iVar3 + 0x494) = uVar4;
        }
        uVar4 = *(uint *)(iVar3 + 0x484);
        bVar13 = *(uint *)(iVar3 + 0x49c) <= uVar4;
        if (uVar4 == *(uint *)(iVar3 + 0x49c)) {
          bVar13 = *(uint *)(iVar3 + 0x498) <= *(uint *)(iVar3 + 0x480);
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x498) = *(uint *)(iVar3 + 0x480);
          *(uint *)(iVar3 + 0x49c) = uVar4;
        }
        uVar4 = uVar5 - *(uint *)(iVar3 + 0x4c8);
        uVar6 = (uVar6 - *(int *)(iVar3 + 0x4cc)) - (uint)(uVar5 < *(uint *)(iVar3 + 0x4c8));
        uVar9 = uVar8 - *(uint *)(iVar3 + 0x488);
        uVar12 = (uVar12 - *(int *)(iVar3 + 0x48c)) - (uint)(uVar8 < *(uint *)(iVar3 + 0x488));
        uVar5 = ((uVar4 & 0x1fffffff) << 2 | (uVar4 >> 0x1d) << 0x1f) >> 10 |
                ((uVar6 * 8 | uVar4 >> 0x1d) >> 1) << 0x16;
        *(uint *)(iVar3 + 0x4d8) = uVar5;
        uVar8 = ((uVar9 & 0x1fffffff) << 2 | (uVar9 >> 0x1d) << 0x1f) >> 10 |
                ((uVar12 * 8 | uVar9 >> 0x1d) >> 1) << 0x16;
        *(uint *)(iVar3 + 0x4a8) = uVar8;
        *(uint *)(iVar3 + 0x4dc) = (uVar5 << 2) / 10 + (uint)(*(int *)(iVar3 + 0x4dc) * 6) / 10;
        *(uint *)(iVar3 + 0x4ac) = (uVar8 << 2) / 10 + (uint)(*(int *)(iVar3 + 0x4ac) * 6) / 10;
        *(ushort *)(iVar3 + 0x60) =
             *(ushort *)(iVar3 + 0x60) / 10 +
             (short)((((uVar4 >> 1 | uVar6 * -0x80000000) >> 0x14 | (uVar6 >> 1) << 0xc) * 9) / 10);
        uVar1 = *(ushort *)(iVar3 + 0x62);
        *(ushort *)(iVar3 + 0x62) =
             uVar1 / 10 +
             (short)((((uVar9 >> 1 | uVar12 * -0x80000000) >> 0x14 | (uVar12 >> 1) << 0xc) * 9) / 10
                    );
        rtw_collect_bcn_info(*(undefined4 *)(iVar3 + 0x10),(uint)uVar1 * -0x33333333);
        if (*(char *)(iVar10 + 0x47d7) != '\0') {
          dump_sta_traffic(0,iVar10,iVar3);
        }
        *(undefined4 *)(iVar3 + 0x4c8) = *(undefined4 *)(iVar3 + 0x4c0);
        *(undefined4 *)(iVar3 + 0x4cc) = *(undefined4 *)(iVar3 + 0x4c4);
        *(undefined4 *)(iVar3 + 0x488) = *(undefined4 *)(iVar3 + 0x470);
        *(undefined4 *)(iVar3 + 0x48c) = *(undefined4 *)(iVar3 + 0x474);
        *(undefined4 *)(iVar3 + 0x490) = *(undefined4 *)(iVar3 + 0x478);
        *(undefined4 *)(iVar3 + 0x494) = *(undefined4 *)(iVar3 + 0x47c);
        *(undefined4 *)(iVar3 + 0x498) = *(undefined4 *)(iVar3 + 0x480);
        *(undefined4 *)(iVar3 + 0x49c) = *(undefined4 *)(iVar3 + 0x484);
      }
    } while (piVar11 != (int *)(iVar2 + 0x340));
    rtw_mi_dynamic_check_timer_handlder(iVar10);
    rtw_dynamic_chk_wk_cmd(iVar10);
  }
  mod_timer(param_1 + 0xcb8,jiffies + 200);
  return;
}
