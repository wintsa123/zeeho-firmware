// 功能：功能未能确认；可见对 memcpy、VectorUnsignedToFloat 的调用。
// 名称：FUN_00068be0
// 地址：0x68be0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00068be0(float param_1,void *param_2,void *param_3,uint param_4,float *param_5,int *param_6
                 )

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;

  memcpy((void *)((int)param_2 + 0x144),param_3,param_4 * 4);
  pfVar2 = (float *)((int)param_2 + 0x500);
  fVar5 = *pfVar2;
  fVar4 = (param_1 + 1.0) * 0.0;
  fVar6 = fVar4 + fVar5;
  uVar7 = (uint)(0.0 < fVar6) * (int)fVar6;
  if (uVar7 < param_4) {
    iVar1 = 0;
    do {
      pfVar3 = (float *)((int)param_2 + (uVar7 + 1) * 4 + 0x140);
      iVar1 = iVar1 + 1;
      fVar8 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = pfVar3[-1];
      fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = fVar4 * (param_1 + 1.0);
      *param_5 = fVar5 + (fVar6 - fVar8) * (*pfVar3 - fVar5);
      param_5 = param_5 + 1;
      fVar5 = *pfVar2;
      fVar6 = fVar4 + fVar5;
      uVar7 = (uint)fVar6;
    } while (uVar7 < param_4);
  }
  else {
    iVar1 = 0;
  }
  fVar6 = (float)VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  *param_6 = iVar1;
  *pfVar2 = (fVar4 - fVar6) + fVar5;
  memmove(param_2,(void *)((int)param_2 + param_4 * 4),param_4 * -4 + 0x500);
  return;
}
