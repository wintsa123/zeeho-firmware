// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，操作全局量 LAB_00024f10、LAB_00024ee6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024e84
// 地址：0x24e84
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00024e84(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int local_34;
  undefined4 local_2c;

  iVar5 = *(int *)(param_1 + 0x130);
  if (*(int *)(param_1 + 0x10) < iVar5) {
LAB_00024f10:
    if (*(char *)(param_1 + 0x231) == '\0') {
      iVar7 = *(int *)(param_1 + 0x1c);
    }
    else {
      iVar7 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
  }
  else {
    if (((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) ||
       (*(short *)(param_1 + 0x15c) == 0)) {
      uVar6 = (uint)*(ushort *)(param_1 + 0x11e);
      if (*(ushort *)(param_1 + 0x2c) <= uVar6) goto LAB_00024f10;
      uVar8 = (uint)*(ushort *)(param_1 + 0x120);
      piVar10 = (int *)(*(int *)(param_1 + 0x30) + uVar6 * 8);
      piVar9 = (int *)(uVar6 * 8 + *(int *)(param_1 + 0x34));
      if (uVar8 < *(ushort *)(param_1 + 0x50)) {
        bVar3 = true;
        local_34 = (**(code **)(param_1 + 0x240))
                             (param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar8 * 8) -
                                      *(int *)(*(int *)(param_1 + 0x30) + uVar6 * 8),
                              *(int *)(*(int *)(param_1 + 0x54) + uVar8 * 8 + 4) - piVar10[1]);
        goto LAB_00024ee6;
      }
      bVar3 = true;
      local_2c = 0;
      local_34 = 0;
    }
    else {
      uVar6 = (uint)*(ushort *)(param_1 + 0x11e);
      if (*(ushort *)(param_1 + 0x2c) <= uVar6) goto LAB_00024f10;
      uVar8 = (uint)*(ushort *)(param_1 + 0x120);
      iVar7 = *(int *)(param_1 + 0x38);
      piVar10 = (int *)(iVar7 + uVar6 * 8);
      piVar9 = (int *)(uVar6 * 8 + *(int *)(param_1 + 0x34));
      if (uVar8 < *(ushort *)(param_1 + 0x50)) {
        if (*(int *)(param_1 + 0xdc) == *(int *)(param_1 + 0xe0)) {
          bVar3 = false;
          local_34 = (**(code **)(param_1 + 0x240))
                               (param_1,*(int *)(*(int *)(param_1 + 0x5c) + uVar8 * 8) -
                                        *(int *)(iVar7 + uVar6 * 8),
                                *(int *)(*(int *)(param_1 + 0x5c) + uVar8 * 8 + 4) - piVar10[1]);
        }
        else {
          lVar1 = (longlong)*(int *)(param_1 + 0xdc) *
                  (longlong)
                  (*(int *)(*(int *)(param_1 + 0x5c) + uVar8 * 8) - *(int *)(iVar7 + uVar6 * 8));
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          lVar2 = (longlong)*(int *)(param_1 + 0xe0) *
                  (longlong)(*(int *)(*(int *)(param_1 + 0x5c) + uVar8 * 8 + 4) - piVar10[1]);
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          bVar3 = false;
          local_34 = (**(code **)(param_1 + 0x240))
                               (param_1,(uint)lVar1 >> 0x10 |
                                        (int)((ulonglong)lVar1 >> 0x20) * 0x10000,
                                (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
        }
LAB_00024ee6:
        local_2c = (**(code **)(param_1 + 0x23c))
                             (param_1,*(int *)(*(int *)(param_1 + 0x58) +
                                              (uint)*(ushort *)(param_1 + 0x120) * 8) - *piVar9,
                              *(int *)(*(int *)(param_1 + 0x58) +
                                       (uint)*(ushort *)(param_1 + 0x120) * 8 + 4) - piVar9[1]);
        iVar5 = *(int *)(param_1 + 0x130);
      }
      else {
        bVar3 = false;
        local_2c = 0;
        local_34 = 0;
      }
    }
    iVar7 = *(int *)(param_1 + 0x1c);
    if (0 < iVar5) {
      do {
        iVar7 = iVar7 + -1;
        *(int *)(param_1 + 0x1c) = iVar7;
        uVar6 = *(uint *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
        if (uVar6 < *(ushort *)(param_1 + 0x74)) {
          if (bVar3) {
            iVar5 = *(int *)(param_1 + 0x78);
LAB_00024fb8:
            iVar5 = (**(code **)(param_1 + 0x240))
                              (param_1,*(int *)(iVar5 + uVar6 * 8) - *piVar10,
                               *(int *)(iVar5 + uVar6 * 8 + 4) - piVar10[1]);
          }
          else {
            if (*(int *)(param_1 + 0xdc) == *(int *)(param_1 + 0xe0)) {
              iVar5 = *(int *)(param_1 + 0x80);
              goto LAB_00024fb8;
            }
            lVar1 = (longlong)*(int *)(param_1 + 0xdc) *
                    (longlong)(*(int *)(*(int *)(param_1 + 0x80) + uVar6 * 8) - *piVar10);
            lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
            lVar2 = (longlong)*(int *)(param_1 + 0xe0) *
                    (longlong)(*(int *)(*(int *)(param_1 + 0x80) + uVar6 * 8 + 4) - piVar10[1]);
            lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
            iVar5 = (**(code **)(param_1 + 0x240))
                              (param_1,(uint)lVar1 >> 0x10 |
                                       (int)((ulonglong)lVar1 >> 0x20) * 0x10000,
                               (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
          }
          iVar4 = (**(code **)(param_1 + 0x23c))
                            (param_1,*(int *)(*(int *)(param_1 + 0x7c) + uVar6 * 8) - *piVar9,
                             *(int *)(*(int *)(param_1 + 0x7c) + uVar6 * 8 + 4) - piVar9[1]);
          iVar7 = 0;
          if (iVar5 != 0) {
            if (local_34 == 0) {
              iVar7 = -iVar5;
            }
            else {
              iVar7 = FT_MulDiv(iVar5,local_2c,local_34);
            }
          }
          (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x6c,uVar6 & 0xffff,iVar7 - iVar4);
          iVar7 = *(int *)(param_1 + 0x1c);
          iVar5 = *(int *)(param_1 + 0x130);
        }
        else if (*(char *)(param_1 + 0x231) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = 0x86;
          return;
        }
        iVar5 = iVar5 + -1;
        *(int *)(param_1 + 0x130) = iVar5;
      } while (0 < iVar5);
    }
  }
  *(int *)(param_1 + 0x20) = iVar7;
  *(undefined4 *)(param_1 + 0x130) = 1;
  return;
}
