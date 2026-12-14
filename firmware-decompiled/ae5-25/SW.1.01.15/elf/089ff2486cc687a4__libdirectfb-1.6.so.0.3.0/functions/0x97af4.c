// 功能：实现 Genefx_TextureTriangles：处理相关业务逻辑；调用 VectorSignedToFloat、Genefx_TextureTrianglesAffine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Genefx_TextureTriangles
// 地址：0x97af4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_TextureTriangles
               (int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int aiStack_20 [3];

  if (0 < param_3) {
    fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0x68) + 0xd0),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0x68) + 0xd4),
                                       (byte)(in_fpscr >> 0x16) & 3);
    piVar1 = aiStack_20 + param_3 * -4 + 2;
    do {
      piVar2 = piVar1 + 4;
      fVar7 = param_2[5];
      fVar5 = *param_2;
      fVar6 = param_2[1];
      piVar1[2] = (int)(fVar3 * 65536.0 * param_2[4]);
      piVar1[3] = (int)(fVar4 * 65536.0 * fVar7);
      *piVar1 = (int)fVar5;
      piVar1[1] = (int)fVar6;
      piVar1 = piVar2;
      param_2 = param_2 + 6;
    } while (piVar2 != aiStack_20 + param_3 * -4 + 2 + param_3 * 4);
  }
  aiStack_20[param_3 * -4] = param_5;
  Genefx_TextureTrianglesAffine();
  return;
}
