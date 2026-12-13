// 功能：功能未能确认；可见对 ABS、__issignalingf 的调用。
// 名称：fminmagf
// 地址：0x41f3c724
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float fminmagf(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;

  fVar3 = ABS(param_2);
  fVar2 = ABS(param_1);
  if (fVar3 <= fVar2) {
    if (fVar2 == fVar3) {
      if (fVar2 == fVar3) {
        if (param_2 <= param_1) {
          param_1 = param_2;
        }
        return param_1;
      }
      iVar1 = __issignalingf(param_1);
      if ((iVar1 != 0) || (iVar1 = __issignalingf(param_2), iVar1 != 0)) {
        return param_1 + param_2;
      }
      if (NAN(param_2)) {
      }
      else {
        param_1 = param_2;
      }
    }
    else {
      param_1 = param_2;
    }
  }
  return param_1;
}
