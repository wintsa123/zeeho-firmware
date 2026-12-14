// 功能：实现 av_compare_ts：检查条件或比较数据并返回判断结果；调用 SBORROW4、av_rescale_rnd，根据条件分支处理，返回处理结果。
// 名称：av_compare_ts
// 地址：0x23a58
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_compare_ts(uint param_1,uint param_2,int param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  uVar6 = (int)param_2 >> 0x1f;
  uVar1 = (longlong)param_3 * (longlong)param_8;
  uVar2 = (longlong)param_7 * (longlong)param_4;
  local_40 = (undefined4)uVar1;
  local_3c = (undefined4)(uVar1 >> 0x20);
  uVar5 = (int)param_6 >> 0x1f;
  local_38 = (undefined4)uVar2;
  uStack_34 = (undefined4)(uVar2 >> 0x20);
  if ((int)((uint)((uVar1 | uVar2) >> 0x20) |
            ((param_6 ^ uVar5) - uVar5) - (uint)((param_5 ^ uVar5) < uVar5) |
           ((uVar6 ^ param_2) - uVar6) - (uint)((uVar6 ^ param_1) < uVar6)) <
      (int)(uint)(((uint)(uVar1 | uVar2) | (param_5 ^ uVar5) - uVar5 | (uVar6 ^ param_1) - uVar6) <
                 0x80000000)) {
    lVar3 = uVar1 * CONCAT44(param_2,param_1);
    uVar5 = (uint)lVar3;
    iVar4 = (int)((ulonglong)lVar3 >> 0x20);
    lVar3 = uVar2 * CONCAT44(param_6,param_5);
    uVar6 = (uint)lVar3;
    iVar7 = (int)((ulonglong)lVar3 >> 0x20);
    return (uint)((int)((iVar7 - iVar4) - (uint)(uVar6 < uVar5)) < 0 !=
                 (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)(uVar6 < uVar5)))) -
           (uint)((int)((iVar4 - iVar7) - (uint)(uVar5 < uVar6)) < 0 !=
                 (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar5 < uVar6))));
  }
  uVar9 = av_rescale_rnd(param_1,param_2,local_40,local_3c,uVar2,2);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  bVar8 = (uint)uVar9 < param_5;
  if ((int)((iVar4 - param_6) - (uint)bVar8) < 0 ==
      (SBORROW4(iVar4,param_6) != SBORROW4(iVar4 - param_6,(uint)bVar8))) {
    uVar9 = av_rescale_rnd(param_5,param_6,local_38,uStack_34,uVar1,2);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    bVar8 = (uint)uVar9 < param_1;
    if ((int)((iVar4 - param_2) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar4,param_2) != SBORROW4(iVar4 - param_2,(uint)bVar8))) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}
