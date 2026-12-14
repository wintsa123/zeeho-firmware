// 功能：实现 jnf32：处理相关业务逻辑；调用 ABS、NAN、__jnf_finite、VectorSignedToFloat、FUN_41f1b7b4，根据条件分支处理，返回处理结果。
// 名称：jnf32
// 地址：0x41f1aeac
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float jnf32(int param_1,float param_2)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  undefined4 uVar3;
  float fVar4;

  fVar4 = ABS(param_2);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < 1.4148476e+16) << 0x1f |
          (uint)(fVar4 == 1.4148476e+16) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar4)) ||
     (_LIB_VERSION == 2 || _LIB_VERSION == -1)) {
    fVar4 = (float)__jnf_finite(param_1);
    return fVar4;
  }
  uVar3 = VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
  fVar4 = (float)FUN_41f1b7b4(uVar3,param_2,0x8a);
  return fVar4;
}
