// 功能：实现 TEST_Transform_XY_float：转换、编码或序列化数据；调用 TEST_Transform_TypeToMatrix、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：TEST_Transform_XY_float
// 地址：0x161c8
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_XY_float(byte *param_1,float *param_2,float *param_3)

{
  uint in_fpscr;
  float fVar1;

  if (-1 < (int)((uint)*param_1 << 0x1e)) {
    TEST_Transform_TypeToMatrix();
  }
  fVar1 = (float)VectorSignedToFloat((int)(*(float *)(param_1 + 0xc) + 0.5 +
                                           *param_2 * *(float *)(param_1 + 4) +
                                          *param_3 * *(float *)(param_1 + 8)),
                                     (byte)(in_fpscr >> 0x16) & 3);
  *param_2 = fVar1;
  fVar1 = (float)VectorSignedToFloat((int)(*(float *)(param_1 + 0x18) + 0.5 +
                                           *param_3 * *(float *)(param_1 + 0x14) +
                                          fVar1 * *(float *)(param_1 + 0x10)),
                                     (byte)(in_fpscr >> 0x16) & 3);
  *param_3 = fVar1;
  return;
}
