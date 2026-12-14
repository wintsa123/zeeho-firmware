// 功能：实现 xmlStrEqual：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlStrEqual
// 地址：0x6f606
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlStrEqual(char *param_1,char *param_2)

{
  char cVar1;

  if (param_1 != param_2) {
    if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
      return 0;
    }
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      cVar1 = *param_1;
      if (cVar1 != *param_2) {
        return 0;
      }
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}
