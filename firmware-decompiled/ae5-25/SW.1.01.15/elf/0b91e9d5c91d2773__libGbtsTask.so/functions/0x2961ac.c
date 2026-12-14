// 功能：实现 CsrHciInsertAclHeader：设置、写入或发送数据；读写参数对象字段。
// 名称：CsrHciInsertAclHeader
// 地址：0x2961ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciInsertAclHeader(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = (char)param_2;
  param_1[1] = (char)((uint)param_2 >> 8);
  param_1[2] = (char)param_3;
  param_1[3] = (char)((uint)param_3 >> 8);
  return;
}
