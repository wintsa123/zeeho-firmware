// 功能：实现 xmlTextWriterWriteDTD：设置、写入或发送数据；调用 xmlTextWriterStartDTD、xmlTextWriterWriteString、FUN_000bb840，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteDTD
// 地址：0xbb910
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTD(int param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000000;

  iVar1 = xmlTextWriterStartDTD();
  if (iVar1 != -1) {
    if (in_stack_00000000 != 0) {
      iVar2 = xmlTextWriterWriteString(param_1,in_stack_00000000);
      if (iVar2 == -1) {
        return -1;
      }
      iVar1 = iVar1 + iVar2;
    }
    if ((param_1 != 0) && (iVar2 = FUN_000bb840(param_1), iVar2 != -1)) {
      return iVar2 + iVar1;
    }
  }
  return -1;
}
