// 功能：实现 xmlShellWrite：设置、写入或发送数据；调用 xmlSaveFile、__xmlGenericError、__xmlGenericErrorContext、fopen64、xmlElemDump，使用字符串 "Failed to write to %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellWrite
// 地址：0x64814
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellWrite(int param_1,char *param_2,int param_3)

{
  int iVar1;
  FILE *__stream;
  undefined4 *puVar2;
  code *pcVar3;

  if ((param_3 == 0 || param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0xffffffff;
  }
  if (*(int *)(param_3 + 4) == 9) {
    iVar1 = xmlSaveFile(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar1 < -1) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"Failed to write to %s\n",param_2);
      return 0xffffffff;
    }
  }
  else {
    if (*(int *)(param_3 + 4) != 0xd) {
      __stream = fopen64(param_2,"w");
      if (__stream == (FILE *)0x0) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar3 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar3)(*puVar2,"Failed to write to %s\n",param_2);
        return 0xffffffff;
      }
      xmlElemDump(__stream,*(undefined4 *)(param_1 + 4),param_3);
      fclose(__stream);
      return 0;
    }
    iVar1 = htmlSaveFile(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"Failed to write to %s\n",param_2);
      return 0xffffffff;
    }
  }
  return 0;
}
