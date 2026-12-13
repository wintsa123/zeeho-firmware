// 功能：功能未能确认；可见对 fopen、__errno_location 的调用。
// 名称：FUN_00020a50
// 地址：0x20a50
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00020a50(char *param_1)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  char *pcVar3;

  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","XmlLoadFile",0x9a,
                 "fopen(%s) failed:%s\n",param_1,pcVar3);
    iVar1 = 0;
  }
  else {
    iVar1 = mxmlLoadFile(0,__stream);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","XmlLoadFile",
                   0xa0,"mxmlLoadFile %s failed\n",param_1);
    }
    fclose(__stream);
  }
  return iVar1;
}
