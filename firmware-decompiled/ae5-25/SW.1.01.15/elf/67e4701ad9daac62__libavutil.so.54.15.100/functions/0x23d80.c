// 功能：实现 av_add_stable：设置、写入或发送数据；调用 av_mul_q、FUN_0003e9f8、SBORROW4、av_rescale_q，根据条件分支处理，返回处理结果。
// 名称：av_add_stable
// 地址：0x23d80
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

longlong av_add_stable(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8)

{
  int extraout_r2;
  int extraout_r3;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;

  if (param_8 != 0 || param_7 != 1) {
    av_mul_q(&param_5,param_5,param_6,param_7,1);
  }
  uVar3 = (uint)((longlong)param_5 * (longlong)param_2);
  iVar4 = (int)((ulonglong)((longlong)param_5 * (longlong)param_2) >> 0x20);
  uVar1 = (uint)((longlong)param_6 * (longlong)param_1);
  iVar2 = (int)((ulonglong)((longlong)param_6 * (longlong)param_1) >> 0x20);
  lVar5 = FUN_0003e9f8(uVar3,iVar4,uVar1,iVar2);
  if (extraout_r3 == 0 && extraout_r2 == 0) {
    return lVar5 + CONCAT44(param_4,param_3);
  }
  if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 ==
      (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
    lVar5 = av_rescale_q(param_3,param_4,param_1,param_2,param_5,param_6);
    uVar6 = av_rescale_q((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),param_5,param_6,param_1,param_2)
    ;
    lVar5 = av_rescale_q((int)(lVar5 + 1),(int)((ulonglong)(lVar5 + 1) >> 0x20),param_5,param_6,
                         param_1,param_2);
    return lVar5 + CONCAT44((param_4 - (int)((ulonglong)uVar6 >> 0x20)) -
                            (uint)(param_3 < (uint)uVar6),param_3 - (uint)uVar6);
  }
  return CONCAT44(param_4,param_3);
}
