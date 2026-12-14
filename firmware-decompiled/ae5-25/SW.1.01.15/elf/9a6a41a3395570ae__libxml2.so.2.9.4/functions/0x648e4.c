// 功能：实现 xmlShellSave：设置、写入或发送数据；调用 xmlSaveFile、__xmlGenericError、__xmlGenericErrorContext、htmlSaveFile，使用字符串 "Failed to save to %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellSave
// 地址：0x648e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellSave(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((param_1[1] == 0) ||
     (((param_2 == (char *)0x0 || (*param_2 == '\0')) &&
      (param_2 = (char *)*param_1, param_2 == (char *)0x0)))) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1[1] + 4);
  if (iVar2 == 9) {
    iVar2 = xmlSaveFile(param_2);
    if (iVar2 < 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"Failed to save to %s\n",param_2);
    }
  }
  else {
    if (iVar2 != 0xd) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"To save to subparts of a document use the \'write\' command\n");
      return 0xffffffff;
    }
    iVar2 = htmlSaveFile(param_2);
    if (iVar2 < 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"Failed to save to %s\n",param_2);
      return 0;
    }
  }
  return 0;
}
