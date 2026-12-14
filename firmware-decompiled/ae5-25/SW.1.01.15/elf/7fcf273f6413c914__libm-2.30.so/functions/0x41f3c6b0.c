// 功能：实现 fmaxmagf32：处理相关业务逻辑；调用 ABS、NAN、__issignalingf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fmaxmagf32
// 地址：0x41f3c6b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float fmaxmagf32(float param_1,float param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  float fVar5;
  float fVar6;

  fVar6 = ABS(param_2);
  fVar5 = ABS(param_1);
  bVar1 = (byte)(((uint)(fVar5 == fVar6) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(fVar5 < fVar6) << 0x1f) >> 0x18) | bVar1) >> 7);
  bVar4 = (bool)(bVar1 >> 6);
  if (bVar4 || (bool)cVar3 != (NAN(fVar5) || NAN(fVar6))) {
    if (cVar3 == '\0') {
      if (bVar4 != false) {
        if (param_1 <= param_2) {
          param_1 = param_2;
        }
        return param_1;
      }
      iVar2 = __issignalingf(param_1);
      if ((iVar2 != 0) || (iVar2 = __issignalingf(param_2), iVar2 != 0)) {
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
