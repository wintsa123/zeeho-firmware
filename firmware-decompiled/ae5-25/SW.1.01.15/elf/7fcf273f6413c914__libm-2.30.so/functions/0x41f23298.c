// 功能：实现 __log10_finite：输出日志或调试信息；调用 ABS、VectorSignedToFloat、logf64，根据条件分支处理，返回处理结果。
// 名称：__log10_finite
// 地址：0x41f23298
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __log10_finite(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  double in_d0;
  double dVar5;
  double dVar6;
  undefined8 local_20;

  local_20._4_4_ = (uint)((ulonglong)in_d0 >> 0x20);
  if ((int)local_20._4_4_ < 0x100000) {
    local_20._0_4_ = SUB84(in_d0,0);
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && (int)local_20 == 0) {
      return SUB84(-18014398509481984.0 / ABS(in_d0),0);
    }
    if ((longlong)in_d0 < 0) {
      return SUB84((in_d0 - in_d0) / (in_d0 - in_d0),0);
    }
    iVar3 = -0x36;
    local_20._4_4_ = (uint)((ulonglong)(in_d0 * 18014398509481984.0) >> 0x20);
    uVar2 = local_20._4_4_;
    local_20 = in_d0 * 18014398509481984.0;
  }
  else {
    iVar3 = 0;
    uVar2 = local_20._4_4_;
    local_20 = in_d0;
  }
  if ((int)uVar2 < 0x7ff00000) {
    iVar3 = ((int)uVar2 >> 0x14) + -0x3ff + iVar3;
    iVar1 = iVar3 >> 0x1f;
    dVar6 = (double)VectorSignedToFloat(iVar3 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = logf64((double)CONCAT44(uVar2 & 0xfffff | (iVar1 + 0x3ff) * 0x100000,(int)local_20));
    uVar4 = SUB84(dVar5 * 0.4342944819032518 + dVar6 * 3.694239077158931e-13 +
                  dVar6 * 0.30102999566361177,0);
  }
  else {
    uVar4 = SUB84(local_20 + local_20,0);
  }
  return uVar4;
}
