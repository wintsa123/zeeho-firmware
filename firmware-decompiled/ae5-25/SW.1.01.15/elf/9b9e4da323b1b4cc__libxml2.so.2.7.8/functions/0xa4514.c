// 功能：实现 xmlSaveDoc：设置、写入或发送数据；调用 FUN_000a42b4，根据条件分支处理，返回处理结果。
// 名称：xmlSaveDoc
// 地址：0xa4514
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSaveDoc(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000a42b4();
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
