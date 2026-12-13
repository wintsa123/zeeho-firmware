// 功能：功能未能确认；可见对 xmlAllocOutputBuffer、xmlC14NDocSaveTo 的调用。
// 名称：xmlC14NDocDumpMemory
// 地址：0x6f408
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlC14NDocDumpMemory
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,int *param_6)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (param_6 == (int *)0x0) {
    FUN_0006dee8("dumping doc to memory");
  }
  else {
    *param_6 = 0;
    iVar1 = xmlAllocOutputBuffer();
    if (iVar1 == 0) {
      pcVar2 = "creating output buffer";
    }
    else {
      iVar3 = xmlC14NDocSaveTo(param_1,param_2,param_3,param_4,param_5,iVar1);
      if (iVar3 < 0) {
        FUN_0006e13c("saving doc to output buffer");
        xmlOutputBufferClose(iVar1);
        return -1;
      }
      iVar3 = (*(undefined4 **)(iVar1 + 0x10))[1];
      if (0 < iVar3) {
        iVar4 = xmlStrndup(**(undefined4 **)(iVar1 + 0x10),iVar3);
        *param_6 = iVar4;
      }
      xmlOutputBufferClose(iVar1);
      if (*param_6 != 0) {
        return iVar3;
      }
      if (iVar3 < 1) {
        return iVar3;
      }
      pcVar2 = "coping canonicanized document";
    }
    FUN_0006df28(pcVar2);
  }
  return -1;
}
