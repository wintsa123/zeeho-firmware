// 功能：实现 av_d2q：处理相关业务逻辑；调用 NAN、ABS、log、FUN_0003e99c、floor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_d2q
// 地址：0x2bf9c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_d2q(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double in_d0;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_38;
  int local_34 [2];

  if (NAN(in_d0)) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if (ABS(in_d0) <= 2147483650.0) {
      dVar5 = log(ABS(in_d0) + 1e-20);
      uVar3 = (uint)(longlong)(dVar5 / 0.6931471805599453);
      iVar2 = -(uVar3 & ~((int)uVar3 >> 0x1f));
      uVar3 = iVar2 + 0x3d;
      uVar4 = 0 << (uVar3 & 0xff) | 1 << (iVar2 + 0x1dU & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
      iVar2 = 1 << (uVar3 & 0xff);
      dVar5 = (double)FUN_0003e99c(iVar2,uVar4);
      dVar5 = floor(dVar5 * in_d0 + 0.5);
      uVar7 = FUN_0003eaa4(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar6 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
      av_reduce(&local_38,local_34,(int)uVar7,uVar1,iVar2,uVar4,uVar6);
      if (((local_38 == 0) || (local_34[0] == 0)) && (param_2 - 1U < 0x7ffffffe && in_d0 != 0.0)) {
        av_reduce(&local_38,local_34,(int)uVar7,uVar1,iVar2,uVar4,0x7fffffff,0);
      }
      *param_1 = local_38;
      param_1[1] = local_34[0];
      return param_1;
    }
    param_1[1] = 0;
    if (in_d0 < 0.0) {
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
    }
    *param_1 = iVar2;
  }
  return param_1;
}
