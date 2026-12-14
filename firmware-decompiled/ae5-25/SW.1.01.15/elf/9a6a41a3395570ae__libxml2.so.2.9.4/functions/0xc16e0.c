// 功能：实现 xmlSaveDoc：设置、写入或发送数据；调用 FUN_000c1434，根据条件分支处理，返回处理结果。
// 名称：xmlSaveDoc
// 地址：0xc16e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSaveDoc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_000c1434();
  return iVar1 >> 0x1f;
}
