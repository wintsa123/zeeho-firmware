// 功能：实现 WebRtcNsx_ComputeSpectralFlatness：处理相关业务逻辑；调用 FUN_0003263a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNsx_ComputeSpectralFlatness
// 地址：0x3311c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_ComputeSpectralFlatness(int param_1,ushort *param_2)

{
  short sVar1;
  uint uVar2;
  ushort *extraout_r1;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc30);
  iVar4 = 1;
  iVar5 = 0;
  while( true ) {
    if (iVar6 <= iVar4) {
      iVar6 = *(int *)(param_1 + 0x107c) - (uint)*param_2;
      sVar1 = FUN_0003263a(iVar6);
      iVar4 = *(int *)(param_1 + 0xc38);
      uVar3 = ((iVar4 - 1U << (iVar4 + 7U & 0xff)) + iVar5) -
              ((int)*(short *)(WebRtcNsx_kLogTableFrac +
                              ((iVar6 << ((int)sVar1 & 0xffU) & 0x7fffffffU) >> 0x17) * 2) +
               (0x1f - sVar1) * 0x100 << (iVar4 - 1U & 0xff)) << (10U - iVar4 & 0xff);
      uVar2 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0x1ffff | 0x20000;
      uVar3 = 7 - ((int)uVar3 >> 0x11);
      if ((int)uVar3 < 1) {
        iVar4 = uVar2 << (-uVar3 & 0xff);
      }
      else {
        iVar4 = (int)uVar2 >> (uVar3 & 0xff);
      }
      *(int *)(param_1 + 0xe68) =
           *(int *)(param_1 + 0xe68) + ((iVar4 - *(int *)(param_1 + 0xe68)) * 0x1333 >> 0xe);
      return;
    }
    uVar2 = (uint)param_2[iVar4];
    if (uVar2 == 0) break;
    iVar4 = iVar4 + 1;
    sVar1 = FUN_0003263a(uVar2);
    iVar5 = iVar5 + (int)*(short *)(WebRtcNsx_kLogTableFrac +
                                   ((uVar2 << ((int)sVar1 & 0xffU) & 0x7fffffff) >> 0x17) * 2) +
                    (0x1f - sVar1) * 0x100;
    param_2 = extraout_r1;
  }
  *(uint *)(param_1 + 0xe68) =
       *(int *)(param_1 + 0xe68) - ((uint)(*(int *)(param_1 + 0xe68) * 0x1333) >> 0xe);
  return;
}
