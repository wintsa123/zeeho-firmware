// 功能：实现 xmlTextWriterWriteComment：设置、写入或发送数据；调用 xmlTextWriterStartComment、xmlTextWriterWriteString、xmlTextWriterEndComment，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteComment
// 地址：0x9e1f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteComment(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = xmlTextWriterStartComment();
  if ((-1 < iVar1) && (iVar2 = xmlTextWriterWriteString(param_1,param_2), -1 < iVar2)) {
    iVar3 = xmlTextWriterEndComment(param_1);
    if (-1 < iVar3) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
