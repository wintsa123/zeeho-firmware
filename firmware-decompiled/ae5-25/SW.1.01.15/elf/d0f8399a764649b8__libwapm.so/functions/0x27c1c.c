// 功能：实现 WebRtcSpl_DownsampleFast：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x800、0x8000000。
// 名称：WebRtcSpl_DownsampleFast
// 地址：0x27c1c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcSpl_DownsampleFast
          (int param_1,int param_2,int param_3,short param_4,int param_5,short param_6,short param_7
          ,short param_8)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;

  iVar6 = (int)param_8;
  iVar4 = (int)(short)((param_4 + -1) * param_7 + param_8 + 1);
  if (param_2 < iVar4) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar3 = (undefined2 *)(param_3 + -2);
    psVar1 = (short *)(param_1 + iVar6 * 2);
    for (; iVar6 < iVar4; iVar6 = iVar6 + param_7) {
      iVar8 = 0x800;
      psVar9 = psVar1;
      for (iVar7 = 0; iVar7 < param_6; iVar7 = iVar7 + 1) {
        iVar8 = (int)*(short *)(param_5 + iVar7 * 2) * (int)*psVar9 + iVar8;
        psVar9 = psVar9 + -1;
      }
      if (iVar8 < 0x8000000) {
        if (iVar8 >> 0xc < -0x8000) {
          uVar5 = 0x8000;
        }
        else {
          uVar5 = (undefined2)(iVar8 >> 0xc);
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      psVar1 = psVar1 + param_7;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar5;
    }
    uVar2 = 0;
  }
  return uVar2;
}
