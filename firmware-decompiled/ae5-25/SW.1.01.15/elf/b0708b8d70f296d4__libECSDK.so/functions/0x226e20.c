// 功能：实现 CMS_unsigned_get_attr_count：检查条件或比较数据并返回判断结果；操作全局量 LAB_000dfad8，返回处理结果。
// 名称：CMS_unsigned_get_attr_count
// 地址：0x226e20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_unsigned_get_attr_count(CMS_SignerInfo *si)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dfad8)(*(undefined4 *)(si + 0x18));
  return iVar1;
}
