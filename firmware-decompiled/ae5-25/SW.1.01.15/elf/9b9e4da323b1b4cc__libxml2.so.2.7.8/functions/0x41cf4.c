// 功能：实现 xmlNewDocText：初始化、分配或创建对象并建立所需关联；调用 xmlNewText，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewDocText
// 地址：0x41cf4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNewDocText(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = xmlNewText(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = param_1;
  }
  return;
}
