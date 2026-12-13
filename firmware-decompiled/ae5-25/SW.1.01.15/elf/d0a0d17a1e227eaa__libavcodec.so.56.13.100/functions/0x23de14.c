// 功能：功能未能确认；可见对 cos 的调用。
// 名称：FUN_0023de14
// 地址：0x23de14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023de14(double *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  double dVar3;

  if (param_3 < 1) {
    return;
  }
  pfVar1 = param_2 + param_3;
  do {
    fVar2 = *param_2;
    param_2 = param_2 + 1;
    dVar3 = cos((double)fVar2 * 6.283185307179586);
    *param_1 = dVar3;
    param_1 = param_1 + 1;
  } while (pfVar1 != param_2);
  return;
}
