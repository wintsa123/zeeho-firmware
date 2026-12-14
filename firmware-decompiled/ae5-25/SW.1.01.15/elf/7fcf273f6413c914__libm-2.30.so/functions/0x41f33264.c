// 功能：实现 __hypotf_finite：处理相关业务逻辑；调用 ABS、__issignalingf、SQRT，操作全局量 LAB_41f332de，根据条件分支处理，返回处理结果。
// 名称：__hypotf_finite
// 地址：0x41f33264
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __hypotf_finite(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ulonglong in_d0;
  float fVar4;

  fVar3 = (float)in_d0;
  fVar4 = (float)(in_d0 >> 0x20);
  fVar2 = ABS(fVar4);
  if ((ABS(fVar3) == INFINITY) && (iVar1 = __issignalingf(), iVar1 == 0)) {
LAB_41f332de:
    return ABS(fVar3);
  }
  if ((fVar2 != INFINITY) || (iVar1 = __issignalingf(), iVar1 != 0)) {
    if ((uint)fVar2 < 0x7f800001) {
      fVar2 = ABS(fVar3);
    }
    if (0x7f800000 < (uint)fVar2) {
      return ABS(fVar3) * ABS(fVar4);
    }
    if ((in_d0 & 0x7fffffff) != 0) {
      if ((in_d0 & 0x7fffffff00000000) != 0) {
        return SQRT(fVar4 * fVar4 + fVar3 * fVar3);
      }
      goto LAB_41f332de;
    }
  }
  return ABS(fVar4);
}
