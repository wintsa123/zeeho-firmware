// 功能：实现 xmlTextWriterWriteElementNS：设置、写入或发送数据；调用 xmlTextWriterStartElementNS、xmlTextWriterWriteString、xmlTextWriterEndElement，根据条件分支处理。
// 名称：xmlTextWriterWriteElementNS
// 地址：0xbabb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteElementNS
              (int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 == (char *)0x0 || param_1 == 0) {
    return -1;
  }
  if (((*param_3 != '\0') && (iVar1 = xmlTextWriterStartElementNS(), -1 < iVar1)) &&
     (iVar2 = xmlTextWriterWriteString(param_1,param_5), iVar2 != -1)) {
    iVar3 = xmlTextWriterEndElement(param_1);
    if (iVar3 != -1) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
