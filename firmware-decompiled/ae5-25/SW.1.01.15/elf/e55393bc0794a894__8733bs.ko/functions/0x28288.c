// 功能：实现 rtw_dynamic_check_timer_handlder：检查条件或比较数据并返回判断结果；调用 ATOMIC_READ、rtw_mi_traffic_statistics、dynamic_napi_th_chk、rtw_collect_bcn_info、dump_sta_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_dynamic_check_timer_handlder
// 地址：0x28288
// 组件：8733bs.ko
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

  iVar10 = *(int *)(param_1 + 0xf8);
  if ((iVar10 != 0) &&
     ((((*(char *)(iVar10 + 0x2a9d) != '\x01' || (*(char *)(iVar10 + 0x317a) != '\0')) &&
       (*(char *)(*(int *)(iVar10 + 0x44f0) + 0x24) == '\x01')) &&
      ((iVar2 = ATOMIC_READ(*(int *)(iVar10 + 0x14) + 4), iVar2 != 1 &&
       (iVar2 = ATOMIC_READ(*(int *)(iVar10 + 0x14) + 8), iVar2 != 1)))))) {
    iVar7 = *(int *)(iVar10 + 0x14);
    *(undefined4 *)(iVar7 + 0xcb0) = 0;
    *(undefined4 *)(iVar7 + 0xcb4) = 0;
    *(undefined4 *)(iVar7 + 0xcb8) = 0;
    *(undefined4 *)(iVar7 + 0xcbc) = 0;
    *(undefined4 *)(iVar7 + 0xcc0) = 0;
    *(undefined4 *)(iVar7 + 0xcc4) = 0;
    *(undefined4 *)(iVar7 + 0xce0) = 0;
    *(undefined4 *)(iVar7 + 0xce4) = 0;
    *(undefined4 *)(iVar7 + 0xce8) = 0;
    *(undefined4 *)(iVar7 + 0xcec) = 0;
    *(undefined4 *)(iVar7 + 0xcf0) = 0;
    *(undefined4 *)(iVar7 + 0xcf4) = 0;
    rtw_mi_traffic_statistics(iVar10);
    uVar8 = *(uint *)(iVar7 + 0xcb0);
    uVar5 = uVar8 - *(uint *)(iVar7 + 0xcd0);
    iVar2 = (*(int *)(iVar7 + 0xcb4) - *(int *)(iVar7 + 0xcd4)) -
            (uint)(uVar8 < *(uint *)(iVar7 + 0xcd0));
    *(uint *)(iVar7 + 0xcc8) = uVar5;
    *(int *)(iVar7 + 0xccc) = iVar2;
    uVar12 = *(uint *)(iVar7 + 0xce0);
    uVar6 = uVar12 - *(uint *)(iVar7 + 0xd00);
    iVar3 = (*(int *)(iVar7 + 0xce4) - *(int *)(iVar7 + 0xd04)) -
            (uint)(uVar12 < *(uint *)(iVar7 + 0xd00));
    *(uint *)(iVar7 + 0xcf8) = uVar6;
    *(int *)(iVar7 + 0xcfc) = iVar3;
    *(uint *)(iVar7 + 0xcd0) = uVar8;
    *(int *)(iVar7 + 0xcd4) = *(int *)(iVar7 + 0xcb4);
    *(uint *)(iVar7 + 0xd00) = uVar12;
    *(int *)(iVar7 + 0xd04) = *(int *)(iVar7 + 0xce4);
    *(uint *)(iVar7 + 0xcd8) = (uVar5 & 0x1fffffff) >> 0x12 | (iVar2 * 8 | uVar5 >> 0x1d) << 0xb;
    *(uint *)(iVar7 + 0xd08) = (uVar6 & 0x1fffffff) >> 0x12 | (iVar3 * 8 | uVar6 >> 0x1d) << 0xb;
    dynamic_napi_th_chk(iVar10);
    iVar2 = *(int *)(iVar10 + 0x14);
    piVar11 = (int *)(iVar2 + 0x2b4);
    do {
      piVar11 = piVar11 + 1;
      iVar3 = *piVar11;
      if ((iVar3 != 0) &&
         ((((*(uint *)(iVar3 + 0x20) & 0xffff00) != 0xffff00 || (*(char *)(iVar3 + 0x23) != -1)) ||
          ((*(short *)(iVar3 + 0x24) != -1 || (*(char *)(iVar3 + 0x26) != -1)))))) {
        uVar5 = *(uint *)(iVar3 + 0x4e0);
        uVar6 = *(uint *)(iVar3 + 0x4e4);
        bVar13 = *(uint *)(iVar3 + 0x4ec) <= uVar6;
        if (uVar6 == *(uint *)(iVar3 + 0x4ec)) {
          bVar13 = *(uint *)(iVar3 + 0x4e8) <= uVar5;
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x4e8) = uVar5;
          *(uint *)(iVar3 + 0x4ec) = uVar6;
        }
        uVar8 = *(uint *)(iVar3 + 0x490);
        uVar12 = *(uint *)(iVar3 + 0x494);
        bVar13 = *(uint *)(iVar3 + 0x4ac) <= uVar12;
        if (uVar12 == *(uint *)(iVar3 + 0x4ac)) {
          bVar13 = *(uint *)(iVar3 + 0x4a8) <= uVar8;
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x4a8) = uVar8;
          *(uint *)(iVar3 + 0x4ac) = uVar12;
        }
        uVar4 = *(uint *)(iVar3 + 0x49c);
        bVar13 = *(uint *)(iVar3 + 0x4b4) <= uVar4;
        if (uVar4 == *(uint *)(iVar3 + 0x4b4)) {
          bVar13 = *(uint *)(iVar3 + 0x4b0) <= *(uint *)(iVar3 + 0x498);
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x4b0) = *(uint *)(iVar3 + 0x498);
          *(uint *)(iVar3 + 0x4b4) = uVar4;
        }
        uVar4 = *(uint *)(iVar3 + 0x4a4);
        bVar13 = *(uint *)(iVar3 + 0x4bc) <= uVar4;
        if (uVar4 == *(uint *)(iVar3 + 0x4bc)) {
          bVar13 = *(uint *)(iVar3 + 0x4b8) <= *(uint *)(iVar3 + 0x4a0);
        }
        if (!bVar13) {
          *(uint *)(iVar3 + 0x4b8) = *(uint *)(iVar3 + 0x4a0);
          *(uint *)(iVar3 + 0x4bc) = uVar4;
        }
        uVar4 = uVar5 - *(uint *)(iVar3 + 0x4e8);
        uVar6 = (uVar6 - *(int *)(iVar3 + 0x4ec)) - (uint)(uVar5 < *(uint *)(iVar3 + 0x4e8));
        uVar9 = uVar8 - *(uint *)(iVar3 + 0x4a8);
        uVar12 = (uVar12 - *(int *)(iVar3 + 0x4ac)) - (uint)(uVar8 < *(uint *)(iVar3 + 0x4a8));
        uVar5 = ((uVar4 & 0x1fffffff) << 2 | (uVar4 >> 0x1d) << 0x1f) >> 10 |
                ((uVar6 * 8 | uVar4 >> 0x1d) >> 1) << 0x16;
        *(uint *)(iVar3 + 0x4f8) = uVar5;
        uVar8 = ((uVar9 & 0x1fffffff) << 2 | (uVar9 >> 0x1d) << 0x1f) >> 10 |
                ((uVar12 * 8 | uVar9 >> 0x1d) >> 1) << 0x16;
        *(uint *)(iVar3 + 0x4c8) = uVar8;
        *(uint *)(iVar3 + 0x4fc) = (uVar5 << 2) / 10 + (uint)(*(int *)(iVar3 + 0x4fc) * 6) / 10;
        *(uint *)(iVar3 + 0x4cc) = (uVar8 << 2) / 10 + (uint)(*(int *)(iVar3 + 0x4cc) * 6) / 10;
        *(ushort *)(iVar3 + 0x60) =
             *(ushort *)(iVar3 + 0x60) / 10 +
             (short)((((uVar4 >> 1 | uVar6 * -0x80000000) >> 0x14 | (uVar6 >> 1) << 0xc) * 9) / 10);
        uVar1 = *(ushort *)(iVar3 + 0x62);
        *(ushort *)(iVar3 + 0x62) =
             uVar1 / 10 +
             (short)((((uVar9 >> 1 | uVar12 * -0x80000000) >> 0x14 | (uVar12 >> 1) << 0xc) * 9) / 10
                    );
        rtw_collect_bcn_info(*(undefined4 *)(iVar3 + 0x10),(uint)uVar1 * -0x33333333);
        if (*(char *)(iVar10 + 0x476f) != '\0') {
          dump_sta_traffic(0,iVar10,iVar3);
        }
        *(undefined4 *)(iVar3 + 0x4e8) = *(undefined4 *)(iVar3 + 0x4e0);
        *(undefined4 *)(iVar3 + 0x4ec) = *(undefined4 *)(iVar3 + 0x4e4);
        *(undefined4 *)(iVar3 + 0x4a8) = *(undefined4 *)(iVar3 + 0x490);
        *(undefined4 *)(iVar3 + 0x4ac) = *(undefined4 *)(iVar3 + 0x494);
        *(undefined4 *)(iVar3 + 0x4b0) = *(undefined4 *)(iVar3 + 0x498);
        *(undefined4 *)(iVar3 + 0x4b4) = *(undefined4 *)(iVar3 + 0x49c);
        *(undefined4 *)(iVar3 + 0x4b8) = *(undefined4 *)(iVar3 + 0x4a0);
        *(undefined4 *)(iVar3 + 0x4bc) = *(undefined4 *)(iVar3 + 0x4a4);
      }
    } while (piVar11 != (int *)(iVar2 + 0x334));
    rtw_mi_dynamic_check_timer_handlder(iVar10);
    if ((*(char *)(*(int *)(iVar10 + 0x14) + 0xc22) != '\x01') ||
       (iVar2 = rtw_btcoex_IsBtControlLps(iVar10), iVar2 != 0)) {
      rtw_dynamic_chk_wk_cmd(iVar10);
    }
  }
  mod_timer(param_1 + 0xd18,jiffies + 200);
  return;
}
