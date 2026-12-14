// 功能：实现 xmlXPathRegisterVariableLookup：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathRegisterVariableLookup
// 地址：0x5c9da
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRegisterVariableLookup(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    *(undefined4 *)(param_1 + 0x60) = param_3;
  }
  return;
}
