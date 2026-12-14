// 功能：实现 XmlPrologStateInit：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x22cdd。
// 名称：XmlPrologStateInit
// 地址：0x23d70
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XmlPrologStateInit(undefined4 *param_1)

{
  param_1[3] = 0;
  param_1[4] = 1;
  *param_1 = 0x22cdd;
  param_1[5] = 0;
  return;
}
