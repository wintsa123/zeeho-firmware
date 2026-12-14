// 功能：实现 xmlSaveTree：设置、写入或发送数据；调用 FUN_000c0ea0，根据条件分支处理，返回处理结果。
// 名称：xmlSaveTree
// 地址：0xc1890
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveTree(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  FUN_000c0ea0();
  return 0;
}
