// 功能：实现 cbrt：处理相关业务逻辑；调用 ABS、frexpl、ldexpf64，操作全局量 DAT_41f5c978，根据条件分支处理，返回处理结果。
// 名称：cbrt
// 地址：0x41f25d00
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double cbrt(double __x)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int local_1c [2];

  dVar2 = ABS(__x);
  dVar1 = frexpl(dVar2,local_1c);
  if ((local_1c[0] == 0) &&
     ((1.79769313486232e+308 < dVar2 || ((dVar2 < 2.2250738585072014e-308 && (__x == 0.0)))))) {
    return __x + __x;
  }
  dVar3 = (((((0.7849323449766392 - dVar1 * 0.14526389938548637) * dVar1 - 1.8346927748361308) *
             dVar1 + 2.4469312256353444) * dVar1 - 2.114994941673713) * dVar1 + 1.508191937815849) *
          dVar1 + 0.35489576504391984;
  dVar2 = dVar3 * dVar3 * dVar3;
  dVar1 = (((dVar1 + dVar1 + dVar2) * dVar3) / (dVar2 + dVar2 + dVar1)) *
          *(double *)(&DAT_41f5c978 + (local_1c[0] % 3) * 8);
  if (__x <= 0.0) {
    dVar1 = -dVar1;
  }
  dVar1 = ldexpf64(dVar1,local_1c[0] / 3);
  return dVar1;
}
