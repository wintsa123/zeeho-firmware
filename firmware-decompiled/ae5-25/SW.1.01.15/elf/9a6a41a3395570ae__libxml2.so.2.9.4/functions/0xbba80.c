// 功能：实现 xmlTextWriterWriteDTDInternalEntity：设置、写入或发送数据；调用 xmlTextWriterStartDTDEntity、xmlTextWriterWriteString、xmlTextWriterEndDTDEntity，根据条件分支处理。
// 名称：xmlTextWriterWriteDTDInternalEntity
// 地址：0xbba80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDInternalEntity
              (undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 == (char *)0x0) {
    return -1;
  }
  if (((param_4 != 0 && *param_3 != '\0') && (iVar1 = xmlTextWriterStartDTDEntity(), iVar1 != -1))
     && (iVar2 = xmlTextWriterWriteString(param_1,param_4), iVar2 != -1)) {
    iVar3 = xmlTextWriterEndDTDEntity(param_1);
    if (iVar3 != -1) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
