// 功能：实现 MPEG2_Get_Chroma_DC_dct_diff：查询、读取或获取所需数据；调用 MPEG2_Show_Bits、MPEG2_Flush_Buffer、MPEG2_Get_Bits，操作全局量 DAT_00016900、DAT_00016901，根据条件分支处理。
// 名称：MPEG2_Get_Chroma_DC_dct_diff
// 地址：0x13db4
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

int MPEG2_Get_Chroma_DC_dct_diff
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = MPEG2_Show_Bits(param_1,5,param_3,param_4,param_4);
  if (iVar3 < 0x1f) {
    bVar1 = (&DAT_00016900)[iVar3 * 2];
    MPEG2_Flush_Buffer(param_1,(&DAT_00016901)[iVar3 * 2]);
  }
  else {
    iVar3 = MPEG2_Show_Bits(param_1,10);
    iVar3 = (iVar3 + -0x3e0) * 2;
    bVar1 = (&DAT_00016940)[iVar3];
    MPEG2_Flush_Buffer(param_1,(&DAT_00016941)[iVar3]);
  }
  uVar2 = (uint)bVar1;
  if (uVar2 == 0) {
    return 0;
  }
  iVar3 = MPEG2_Get_Bits(param_1,uVar2);
  if (-1 < (iVar3 >> (uVar2 - 1 & 0xff)) << 0x1f) {
    iVar3 = iVar3 - ((1 << uVar2) + -1);
  }
  return iVar3;
}
