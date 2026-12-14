// 功能：实现 xmlRelaxNGSetParserErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlRelaxNGSetParserErrors
// 地址：0xb51e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGSetParserErrors
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_2;
    param_1[2] = param_3;
    *param_1 = param_4;
    param_1[3] = 0;
  }
  return;
}
