// 功能：实现 xmlXPathConvertBoolean：转换、编码或序列化数据；调用 xmlXPathNewBoolean、xmlXPathCastToBoolean、xmlXPathFreeObject，根据条件分支处理，返回处理结果。
// 名称：xmlXPathConvertBoolean
// 地址：0x6e520
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathConvertBoolean(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    piVar1 = (int *)xmlXPathNewBoolean();
    return piVar1;
  }
  piVar1 = param_1;
  if (*param_1 != 2) {
    xmlXPathCastToBoolean();
    piVar1 = (int *)xmlXPathNewBoolean();
    xmlXPathFreeObject(param_1);
  }
  return piVar1;
}
