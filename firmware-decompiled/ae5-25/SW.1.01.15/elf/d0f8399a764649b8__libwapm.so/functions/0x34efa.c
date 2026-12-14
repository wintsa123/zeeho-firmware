// 功能：实现 WebRtcNs_ComputeSpectralFlatness：处理相关业务逻辑；调用 VectorSignedToFloat、exp、NAN、log，操作全局量 LAB_00034f88，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNs_ComputeSpectralFlatness
// 地址：0x34efa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_ComputeSpectralFlatness(int param_1,float *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  iVar3 = 1;
  fVar6 = *(float *)(param_1 + 0x2c48);
  fVar8 = *param_2;
  fVar7 = 0.0;
  do {
    param_2 = param_2 + 1;
    if (*(int *)(param_1 + 0x18) <= iVar3) {
      fVar5 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = exp((double)(fVar7 / fVar5));
      fVar6 = *(float *)(param_1 + 0x2a24) +
              ((float)dVar4 / ((fVar6 - fVar8) / fVar5) - *(float *)(param_1 + 0x2a24)) * 0.3;
LAB_00034f88:
      *(float *)(param_1 + 0x2a24) = fVar6;
      return;
    }
    fVar5 = *param_2;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f | (uint)(fVar5 == 0.0) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar6 = *(float *)(param_1 + 0x2a24) - *(float *)(param_1 + 0x2a24) * 0.3;
      goto LAB_00034f88;
    }
    iVar3 = iVar3 + 1;
    dVar4 = log((double)fVar5);
    fVar7 = fVar7 + (float)dVar4;
  } while( true );
}
