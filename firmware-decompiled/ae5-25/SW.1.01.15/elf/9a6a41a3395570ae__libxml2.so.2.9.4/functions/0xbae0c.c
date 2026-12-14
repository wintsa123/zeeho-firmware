// 功能：实现 xmlTextWriterWritePI：设置、写入或发送数据；调用 xmlTextWriterStartPI、xmlTextWriterWriteString、xmlTextWriterEndPI，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWritePI
// 地址：0xbae0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWritePI(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlTextWriterStartPI();
  if (iVar1 != -1) {
    if (param_3 != 0) {
      iVar2 = xmlTextWriterWriteString(param_1,param_3);
      if (iVar2 == -1) {
        return -1;
      }
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = xmlTextWriterEndPI(param_1);
    if (iVar2 != -1) {
      return iVar2 + iVar1;
    }
  }
  return -1;
}
