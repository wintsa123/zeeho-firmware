// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、VectorShiftLeft、VectorAdd、VectorSub、FUN_0009e8f0，使用字符串 "read_timestamp() failed in the middle "，并访问全局量 LAB_0009efce，根据条件分支处理。
// 名称：FUN_0009ec1c
// 地址：0x9ec1c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_0009ec1c(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                     uint param_7,int param_8,uint param_9,int param_10,uint param_11,int param_12,
                     uint param_13,uint param_14,int param_15,uint *param_16,code *param_17)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 in_d17;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  int local_5c;
  undefined8 local_40;

  lVar12 = CONCAT44(param_12,param_11);
  uVar11 = (undefined4)((ulonglong)in_d17 >> 0x20);
  if (param_12 == -0x80000000 && param_11 == 0) {
    param_5 = *(uint *)(param_1 + 0x500);
    param_6 = *(int *)(param_1 + 0x504);
    lVar12 = (*param_17)(param_1,param_2,&param_5);
    iVar5 = (int)((ulonglong)lVar12 >> 0x20);
    uVar6 = (uint)lVar12;
    _param_11 = lVar12;
    if (param_2 < 0) {
LAB_0009efce:
      if (lVar12 != -0x8000000000000000) goto LAB_0009ec42;
    }
    else {
      iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      iVar7 = *(int *)(iVar8 + 0x1f8);
      if (iVar7 == 0) goto LAB_0009efce;
      uVar3 = *(uint *)(iVar8 + 0x1f0);
      iVar4 = *(int *)(iVar8 + 500);
      if (iVar4 == -0x80000000 && uVar3 == 0) goto LAB_0009efce;
      if (lVar12 != -0x8000000000000000) {
        if (iVar7 == 1 &&
            (int)((iVar5 - iVar4) - (uint)(uVar6 < uVar3)) < 0 !=
            (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar3)))) {
          uVar10 = VectorShiftLeft(1,CONCAT44(uVar11,*(undefined4 *)(iVar8 + 200)),8,1);
          lVar12 = VectorAdd(lVar12,uVar10,8);
        }
        else {
          if (iVar7 != -1 ||
              (int)((iVar5 - iVar4) - (uint)(uVar6 < uVar3)) < 0 !=
              (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar3))))
          goto LAB_0009ec42;
          uVar10 = VectorShiftLeft(1,CONCAT44(uVar11,*(undefined4 *)(iVar8 + 200)),8,1);
          lVar12 = VectorSub(lVar12,uVar10,8);
        }
        goto LAB_0009efce;
      }
    }
    uVar6 = 0xffffffff;
    param_8 = -1;
  }
  else {
LAB_0009ec42:
    param_12 = (int)((ulonglong)lVar12 >> 0x20);
    param_11 = (uint)lVar12;
    if ((int)((param_12 - param_4) - (uint)(param_11 < param_3)) < 0 ==
        (SBORROW4(param_12,param_4) != SBORROW4(param_12 - param_4,(uint)(param_11 < param_3)))) {
      *(longlong *)param_16 = lVar12;
      return CONCAT44(param_6,param_5);
    }
    _param_11 = lVar12;
    if (param_14 == 0x80000000 && param_13 == 0) {
      uVar6 = FUN_0009e8f0(param_1,param_2,&param_13,&param_7);
      if ((int)uVar6 < 0) {
        param_8 = (int)uVar6 >> 0x1f;
        goto LAB_0009ee22;
      }
      param_9 = param_7;
      param_10 = param_8;
    }
    lVar12 = CONCAT44(param_10,param_9);
    if ((int)((param_4 - param_14) - (uint)(param_3 < param_13)) < 0 !=
        (SBORROW4(param_4,param_14) != SBORROW4(param_4 - param_14,(uint)(param_3 < param_13)))) {
      lVar2 = CONCAT44(param_6,param_5);
      _param_13 = CONCAT44(param_14,param_13);
      _param_7 = CONCAT44(param_8,param_7);
      if ((int)((param_6 - param_10) - (uint)(param_5 < param_9)) < 0 !=
          (SBORROW4(param_6,param_10) != SBORROW4(param_6 - param_10,(uint)(param_5 < param_9)))) {
        local_5c = 0;
        lVar13 = _param_11;
LAB_0009edfe:
        do {
          param_6 = (int)((ulonglong)lVar2 >> 0x20);
          iVar5 = param_6;
          param_5 = (uint)lVar2;
          uVar6 = param_5;
          param_12 = (int)((ulonglong)lVar13 >> 0x20);
          param_11 = (uint)lVar13;
          _param_11 = lVar13;
          _param_5 = lVar2;
          if (local_5c == 0) {
            bVar9 = param_3 < param_11;
            iVar8 = param_3 - param_11;
            iVar7 = param_4 - param_12;
            lVar1 = _param_7 - lVar12;
            _param_9 = lVar12;
            lVar12 = av_rescale(iVar8,iVar7 - (uint)bVar9,(int)(_param_7 - lVar2),
                                (int)((ulonglong)(_param_7 - lVar2) >> 0x20));
            lVar1 = (lVar12 + lVar2) - lVar1;
            lVar12 = _param_9;
LAB_0009ecfe:
            param_10 = (int)((ulonglong)lVar12 >> 0x20);
            param_9 = (uint)lVar12;
            local_40._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
            local_40._0_4_ = (uint)lVar1;
            if ((int)((iVar5 - local_40._4_4_) - (uint)(uVar6 < (uint)local_40)) < 0 ==
                (SBORROW4(iVar5,local_40._4_4_) !=
                SBORROW4(iVar5 - local_40._4_4_,(uint)(uVar6 < (uint)local_40)))) goto LAB_0009ee0a;
            if ((int)((param_10 - local_40._4_4_) - (uint)(param_9 < (uint)local_40)) < 0 !=
                (SBORROW4(param_10,local_40._4_4_) !=
                SBORROW4(param_10 - local_40._4_4_,(uint)(param_9 < (uint)local_40)))) {
              lVar1 = lVar12;
            }
          }
          else {
            if (local_5c == 1) {
              iVar7 = (int)((ulonglong)(lVar12 + lVar2) >> 0x20);
              lVar1 = CONCAT44(iVar7 >> 1,(uint)(lVar12 + lVar2) >> 1 | iVar7 * -0x80000000);
              goto LAB_0009ecfe;
            }
LAB_0009ee0a:
            lVar1 = lVar2 + 1;
          }
          local_40 = lVar1;
          _param_9 = lVar12;
          lVar13 = (*param_17)(param_1,param_2,&local_40);
          iVar5 = (int)((ulonglong)lVar13 >> 0x20);
          uVar6 = (uint)lVar13;
          lVar2 = local_40;
          if (param_2 < 0) {
LAB_0009ee62:
            if (_param_7 == local_40) {
LAB_0009eee2:
              local_5c = local_5c + 1;
              lVar2 = _param_7;
            }
            else {
              local_5c = 0;
            }
            if (lVar13 == -0x8000000000000000) {
LAB_0009ee80:
              av_log(param_1,0x10,"read_timestamp() failed in the middle\n");
              return -1;
            }
          }
          else {
            iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
            iVar8 = *(int *)(iVar7 + 0x1f8);
            if (iVar8 == 0) goto LAB_0009ee62;
            uVar3 = *(uint *)(iVar7 + 0x1f0);
            iVar4 = *(int *)(iVar7 + 500);
            if (iVar4 == -0x80000000 && uVar3 == 0) goto LAB_0009ee62;
            if (lVar13 == -0x8000000000000000) goto LAB_0009ee80;
            if (iVar8 == 1 &&
                (int)((iVar5 - iVar4) - (uint)(uVar6 < uVar3)) < 0 !=
                (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar3)))) {
              uVar6 = *(uint *)(iVar7 + 200);
              lVar13 = lVar13 + CONCAT44(0 << (uVar6 & 0xff) | 1 << (uVar6 - 0x20 & 0xff) |
                                         1U >> (0x20 - uVar6 & 0xff),1 << (uVar6 & 0xff));
              goto LAB_0009ee62;
            }
            if (iVar8 == -1 &&
                (int)((iVar5 - iVar4) - (uint)(uVar6 < uVar3)) < 0 ==
                (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar3)))) {
              uVar6 = *(uint *)(iVar7 + 200);
              lVar13 = lVar13 - CONCAT44(0 << (uVar6 & 0xff) | 1 << (uVar6 - 0x20 & 0xff) |
                                         1U >> (0x20 - uVar6 & 0xff),1 << (uVar6 & 0xff));
              goto LAB_0009ee62;
            }
            if (local_40 == _param_7) goto LAB_0009eee2;
            local_5c = 0;
          }
          iVar7 = (int)((ulonglong)lVar2 >> 0x20);
          iVar5 = (int)((ulonglong)lVar13 >> 0x20);
          bVar9 = (uint)lVar13 < param_3;
          lVar12 = _param_9;
          if ((int)((iVar5 - param_4) - (uint)bVar9) < 0 !=
              (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)bVar9))) {
LAB_0009eea2:
            param_10 = (int)((ulonglong)lVar12 >> 0x20);
            param_9 = (uint)lVar12;
            bVar9 = (uint)lVar2 < param_9;
            _param_11 = lVar13;
            if ((int)((iVar7 - param_10) - (uint)bVar9) < 0 ==
                (SBORROW4(iVar7,param_10) != SBORROW4(iVar7 - param_10,(uint)bVar9))) break;
            goto LAB_0009edfe;
          }
          lVar12 = lVar1 + -1;
          iVar5 = (int)((ulonglong)lVar12 >> 0x20);
          _param_13 = lVar13;
          _param_7 = lVar2;
          if (lVar13 == CONCAT44(param_4,param_3)) goto LAB_0009eea2;
          bVar9 = param_5 < (uint)lVar12;
          lVar2 = _param_5;
          lVar13 = _param_11;
        } while ((int)((param_6 - iVar5) - (uint)bVar9) < 0 !=
                 (SBORROW4(param_6,iVar5) != SBORROW4(param_6 - iVar5,(uint)bVar9)));
      }
      if (-1 < param_15 << 0x1f) {
        lVar2 = _param_7;
        _param_11 = _param_13;
      }
      *(longlong *)param_16 = _param_11;
      return lVar2;
    }
    *param_16 = param_13;
    param_16[1] = param_14;
    uVar6 = param_7;
  }
LAB_0009ee22:
  return CONCAT44(param_8,uVar6);
}
