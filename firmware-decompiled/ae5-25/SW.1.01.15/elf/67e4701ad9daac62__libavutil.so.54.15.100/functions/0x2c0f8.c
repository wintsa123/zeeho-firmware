// 功能：实现 av_nearer_q：处理相关业务逻辑；调用 CARRY4、av_rescale_rnd、SBORROW4，根据条件分支处理，返回处理结果。
// 名称：av_nearer_q
// 地址：0x2c0f8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_nearer_q(uint param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_58;
  int iStack_54;
  uint local_48;
  int iStack_44;

  lVar1 = (longlong)param_3 * (longlong)(int)param_6;
  lVar2 = (longlong)param_5 * (longlong)(int)param_4;
  uVar3 = (uint)((longlong)(int)param_6 * (longlong)(int)param_4);
  uVar6 = (undefined4)(lVar1 + lVar2);
  uVar8 = (undefined4)((ulonglong)(lVar1 + lVar2) >> 0x20);
  iVar7 = (int)((ulonglong)((longlong)(int)param_6 * (longlong)(int)param_4) >> 0x20) * 2 +
          (uint)CARRY4(uVar3,uVar3);
  uVar11 = av_rescale_rnd(uVar6,uVar8,param_2,param_2 >> 0x1f,uVar3 * 2,iVar7,3);
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  uVar12 = av_rescale_rnd(uVar6,uVar8,param_2,param_2 >> 0x1f,uVar3 * 2,iVar7,2);
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  local_48 = (uint)lVar1;
  iStack_44 = (int)((ulonglong)lVar1 >> 0x20);
  bVar9 = param_1 < (uint)uVar11;
  iVar7 = (int)param_1 >> 0x1f;
  local_58 = (uint)lVar2;
  iStack_54 = (int)((ulonglong)lVar2 >> 0x20);
  bVar10 = (uint)uVar12 < param_1;
  iVar7 = (uint)((int)((iVar7 - iVar4) - (uint)bVar9) < 0 !=
                (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar9))) -
          (uint)((int)((iVar5 - iVar7) - (uint)bVar10) < 0 !=
                (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar10)));
  if (lVar1 != lVar2) {
    return iVar7 * ((int)((iStack_54 - iStack_44) - (uint)(local_58 < local_48) ^
                         (int)(param_4 ^ param_6) >> 0x1f) >> 0x1f | 1U);
  }
  if (param_6 == 0 || param_4 == 0) {
    if (param_3 == 0 || param_5 == 0) {
      iVar7 = iVar7 * -0x80000000;
    }
    else {
      iVar7 = iVar7 * ((param_5 >> 0x1f) - (param_3 >> 0x1f));
    }
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}
