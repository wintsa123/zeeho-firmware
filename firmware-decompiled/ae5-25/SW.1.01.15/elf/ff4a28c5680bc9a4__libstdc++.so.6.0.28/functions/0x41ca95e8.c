// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41ca95e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::tr1::hash<long double>::TEMPNAMEPLACEHOLDERVALUE(long double) const */

int __thiscall std::tr1::hash<long_double>::operator()(hash<long_double> *this,longdouble param_1)

{
  int iVar1;
  uint in_fpscr;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  double dVar4;
  double dVar5;
  int local_c [2];

  uVar2 = in_fpscr & 0xfffffff;
  if ((double)param_1 == 0.0) {
    return 0;
  }
  uVar3 = frexpl(local_c);
  dVar4 = (double)CONCAT44(extraout_s1,uVar3);
  if (dVar4 < 0.0) {
    dVar4 = -(dVar4 + 0.5);
  }
  dVar4 = dVar4 * 4294967296.0;
  iVar1 = (uint)(0.0 < dVar4) * (int)(longlong)dVar4;
  dVar5 = (double)VectorUnsignedToFloat(iVar1,(byte)((uVar2 & 0xfffffff) >> 0x16) & 3);
  dVar4 = (dVar4 - dVar5) * 4294967296.0;
  return local_c[0] * 0x3fffff + iVar1 + (uint)(0.0 < dVar4) * (int)(longlong)dVar4;
}
