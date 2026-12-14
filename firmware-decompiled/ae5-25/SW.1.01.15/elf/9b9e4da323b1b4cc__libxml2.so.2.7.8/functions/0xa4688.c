// 功能：实现 xmlSaveTree：设置、写入或发送数据；调用 FUN_000a3dc8，根据条件分支处理，返回处理结果。
// 名称：xmlSaveTree
// 地址：0xa4688
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveTree(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000a3dc8();
    uVar1 = 0;
  }
  return uVar1;
}
