// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：halrf_cmn_info_get
// 地址：0xefbbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint halrf_cmn_info_get(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(uint *)(param_1 + 0x2784);
  }
  if (param_2 == 3) {
    return (uint)*(byte *)(param_1 + 0x5a12);
  }
  return 0;
}
