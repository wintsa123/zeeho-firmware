// 功能：实现 xmlRelaxNGSetValidStructuredErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlRelaxNGSetValidStructuredErrors
// 地址：0x9a0fa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGSetValidStructuredErrors(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = param_2;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = param_3;
  }
  return;
}
