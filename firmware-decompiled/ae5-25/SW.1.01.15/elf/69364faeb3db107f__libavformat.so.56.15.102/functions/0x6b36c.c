// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、av_log、VectorAdd、SBORROW4，使用字符串 "IndexSID %i segment at %lld missing EditUnitB…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b36c
// 地址：0x6b36c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0006b36c(int *param_1,undefined4 *param_2,uint param_3,uint param_4,uint *param_5,int *param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 local_30;

  if (0 < (int)param_2[7]) {
    uVar12 = 0;
    iVar8 = 0;
    piVar10 = (int *)(param_2[8] + -4);
    do {
      piVar10 = piVar10 + 1;
      iVar1 = *piVar10;
      iVar8 = iVar8 + 1;
      uVar5 = *(uint *)(iVar1 + 0x28);
      uVar6 = *(uint *)(iVar1 + 0x2c);
      uVar2 = *(uint *)(iVar1 + 0x30);
      iVar3 = *(int *)(iVar1 + 0x34);
      bVar11 = uVar6 <= param_4;
      if (param_4 == uVar6) {
        bVar11 = uVar5 <= param_3;
      }
      if (!bVar11) {
        param_4 = uVar6;
        param_3 = uVar5;
      }
      uVar7 = uVar6 + iVar3 + (uint)CARRY4(uVar5,uVar2);
      bVar11 = uVar7 <= param_4;
      if (param_4 == uVar7) {
        bVar11 = uVar5 + uVar2 <= param_3;
      }
      if (!bVar11) {
        uVar9 = *(uint *)(iVar1 + 0x14);
        uVar7 = param_3 - uVar5;
        iVar8 = (param_4 - uVar6) - (uint)(param_3 < uVar5);
        local_30 = CONCAT44(iVar8,uVar7);
        if (uVar9 == 0) {
          uVar9 = *(uint *)(iVar1 + 0x44);
          if (uVar9 == 0) {
            av_log(param_1[7],0x10,
                   "IndexSID %i segment at %lld missing EditUnitByteCount and IndexEntryArray\n",
                   *param_2,uVar5,uVar6);
            return 0xbebbb1b7;
          }
          iVar4 = (int)uVar9 >> 0x1f;
          if (iVar4 == iVar3 * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)(0xfffffffe < uVar2 * 2) &&
              uVar9 == uVar2 * 2 + 1) {
            local_30 = VectorAdd(CONCAT44(iVar8,uVar7),CONCAT44(iVar8,uVar7),8);
          }
          if ((local_30 < 0) ||
             ((int)((local_30._4_4_ - iVar4) - (uint)((uint)local_30 < uVar9)) < 0 ==
              (SBORROW4(local_30._4_4_,iVar4) !=
              SBORROW4(local_30._4_4_ - iVar4,(uint)((uint)local_30 < uVar9))))) {
            av_log(param_1[7],0x10,"IndexSID %i segment at %lld IndexEntryArray too small\n",
                   *param_2,uVar5,uVar6);
            return 0xbebbb1b7;
          }
          uVar12 = *(undefined8 *)(*(int *)(iVar1 + 0x40) + (uint)local_30 * 8);
        }
        else {
          uVar12 = VectorAdd(((ulonglong)
                              ((int)((ulonglong)uVar9 * (ulonglong)uVar7 >> 0x20) +
                              uVar7 * ((int)uVar9 >> 0x1f) + uVar9 * iVar8) << 0x20) +
                             ((ulonglong)uVar9 * (ulonglong)uVar7 & 0xffffffff),uVar12,8);
        }
        if (param_5 != (uint *)0x0) {
          *param_5 = param_3;
          param_5[1] = param_4;
        }
        if (param_1[1] != 0) {
          iVar3 = (int)((ulonglong)uVar12 >> 0x20);
          uVar2 = (uint)uVar12;
          iVar8 = 0;
          iVar1 = *param_1;
          do {
            iVar8 = iVar8 + 1;
            if (param_2[1] == *(int *)(iVar1 + 0x1c)) {
              uVar5 = *(uint *)(iVar1 + 0x30);
              iVar4 = *(int *)(iVar1 + 0x34);
              if ((int)((iVar3 - iVar4) - (uint)(uVar2 < uVar5)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar2 < uVar5))) ||
                  uVar5 == 0 && iVar4 == 0) {
                uVar5 = *(uint *)(iVar1 + 0x28);
                iVar8 = *(int *)(iVar1 + 0x2c);
                *param_6 = uVar2 + uVar5;
                param_6[1] = iVar3 + iVar8 + (uint)CARRY4(uVar2,uVar5);
                return 0;
              }
              bVar11 = uVar2 < uVar5;
              uVar2 = uVar2 - uVar5;
              iVar3 = (iVar3 - iVar4) - (uint)bVar11;
            }
            iVar1 = iVar1 + 0x60;
          } while (iVar8 != param_1[1]);
        }
        av_log(param_1[7],0x10,
               "failed to find absolute offset of %llX in BodySID %i - partial file?\n",param_1,
               uVar12,param_2[1]);
        return 0xbebbb1b7;
      }
      uVar5 = *(uint *)(iVar1 + 0x14);
      uVar12 = VectorAdd(((ulonglong)
                          ((int)((ulonglong)uVar5 * (ulonglong)uVar2 >> 0x20) +
                          uVar2 * ((int)uVar5 >> 0x1f) + uVar5 * iVar3) << 0x20) +
                         ((ulonglong)uVar5 * (ulonglong)uVar2 & 0xffffffff),uVar12,8);
    } while (iVar8 != param_2[7]);
  }
  if (param_7 == 0) {
    return 0xbebbb1b7;
  }
  av_log(param_1[7],0x10,"failed to map EditUnit %lld in IndexSID %i to an offset\n",param_1,param_3
         ,param_4,*param_2);
  return 0xbebbb1b7;
}
