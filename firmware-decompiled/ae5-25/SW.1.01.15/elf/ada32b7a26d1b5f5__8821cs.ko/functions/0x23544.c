// 功能：实现 rtw_get_ie：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_get_ie
// 地址：0x23544
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte * rtw_get_ie(byte *param_1,uint param_2,uint *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;

  if (param_4 < 1) {
    return (byte *)0x0;
  }
  iVar2 = 0;
  *param_3 = 0;
  do {
    if (*param_1 == param_2) {
      *param_3 = (uint)param_1[1];
      return param_1;
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + *pbVar1 + 2;
    iVar2 = iVar2 + *pbVar1 + 2;
  } while (iVar2 < param_4);
  return (byte *)0x0;
}
