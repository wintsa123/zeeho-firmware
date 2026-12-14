// 功能：实现 XmlPrologStateInitExternalEntity：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00023d50_1，读写参数对象字段。
// 名称：XmlPrologStateInitExternalEntity
// 地址：0x23d88
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XmlPrologStateInitExternalEntity(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = &LAB_00023d50_1;
  return;
}
