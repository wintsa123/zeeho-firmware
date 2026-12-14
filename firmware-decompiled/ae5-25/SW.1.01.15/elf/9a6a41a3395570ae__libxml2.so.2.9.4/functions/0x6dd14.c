// 功能：实现 xmlXPathConvertNumber：转换、编码或序列化数据；调用 xmlXPathNewFloat、xmlXPathCastToNumber、xmlXPathFreeObject，根据条件分支处理，返回处理结果。
// 名称：xmlXPathConvertNumber
// 地址：0x6dd14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathConvertNumber(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    piVar1 = (int *)xmlXPathNewFloat(0);
    return piVar1;
  }
  piVar1 = param_1;
  if (*param_1 != 3) {
    xmlXPathCastToNumber();
    piVar1 = (int *)xmlXPathNewFloat();
    xmlXPathFreeObject(param_1);
  }
  return piVar1;
}
