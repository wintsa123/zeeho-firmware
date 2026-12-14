// 功能：实现 xmlTextWriterWriteDTDExternalEntityContents：设置、写入或发送数据；调用 FUN_0009d138、xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN_0009d174，使用字符串 "xmlTextWriterWriteDTDExternalEntityContents: …"，并访问全局量 LAB_0009f4b8，根据条件分支处理。
// 名称：xmlTextWriterWriteDTDExternalEntityContents
// 地址：0x9f48a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDExternalEntityContents
              (undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  if (param_1 == (undefined4 *)0x0) {
    FUN_0009d138(1,"xmlTextWriterWriteDTDExternalEntityContents: xmlTextWriterPtr invalid!\n",
                 param_3,param_4,param_4);
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    pcVar6 =
    "xmlTextWriterWriteDTDExternalEntityContents: you must call xmlTextWriterStartDTDEntity before the call to this function!\n"
    ;
    goto LAB_0009f4b8;
  }
  iVar1 = xmlLinkGetData();
  if (iVar1 == 0) {
    return -1;
  }
  if (*(int *)(iVar1 + 4) != 0xd) {
    if (*(int *)(iVar1 + 4) != 0xf) {
      pcVar6 =
      "xmlTextWriterWriteDTDExternalEntityContents: you must call xmlTextWriterStartDTDEntity before the call to this function!\n"
      ;
      goto LAB_0009f4b8;
    }
    if (param_4 != 0) {
      pcVar6 =
      "xmlTextWriterWriteDTDExternalEntityContents: notation not allowed with parameter entities!\n"
      ;
      goto LAB_0009f4b8;
    }
  }
  if (param_2 == 0) {
    iVar1 = 0;
    if (param_3 == 0) goto LAB_0009f572;
    iVar4 = xmlOutputBufferWriteString(*param_1," SYSTEM");
    if (iVar4 < 0) {
      return -1;
    }
  }
  else {
    if (param_3 == 0) {
      pcVar6 = "xmlTextWriterWriteDTDExternalEntityContents: system identifier needed!\n";
LAB_0009f4b8:
      FUN_0009d174(param_1,1,pcVar6);
      return -1;
    }
    iVar1 = xmlOutputBufferWriteString(*param_1," PUBLIC ");
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar2 < 0) {
      return -1;
    }
    iVar3 = xmlOutputBufferWriteString(*param_1,param_2);
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar4 < 0) {
      return -1;
    }
    iVar4 = iVar1 + iVar2 + iVar3 + iVar4;
  }
  iVar2 = xmlOutputBufferWriteString(*param_1,&DAT_000c0c2f);
  if (iVar2 < 0) {
    return -1;
  }
  iVar3 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (iVar3 < 0) {
    return -1;
  }
  iVar5 = xmlOutputBufferWriteString(*param_1,param_3);
  if (iVar5 < 0) {
    return -1;
  }
  iVar1 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = iVar5 + iVar4 + iVar2 + iVar3 + iVar1;
LAB_0009f572:
  if (param_4 == 0) {
    return iVar1;
  }
  iVar4 = xmlOutputBufferWriteString(*param_1," NDATA ");
  if (iVar4 < 0) {
    return -1;
  }
  iVar2 = xmlOutputBufferWriteString(*param_1,param_4);
  if (iVar2 < 0) {
    return -1;
  }
  return iVar1 + iVar4 + iVar2;
}
