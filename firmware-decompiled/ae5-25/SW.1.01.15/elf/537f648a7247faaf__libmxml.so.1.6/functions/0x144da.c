// 功能：实现 mxmlGetFirstChild：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：mxmlGetFirstChild
// 地址：0x144da
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlGetFirstChild(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    return 0;
  }
  return param_1[4];
}
