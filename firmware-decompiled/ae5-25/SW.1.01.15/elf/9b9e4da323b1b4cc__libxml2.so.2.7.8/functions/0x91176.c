// 功能：实现 xmlTextReaderPreservePattern：处理相关业务逻辑；调用 xmlPatterncompile、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlMalloc failed ! "，并访问全局量 LAB_00091184，根据条件分支处理。
// 名称：xmlTextReaderPreservePattern
// 地址：0x91176
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderPreservePattern(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (iVar2 = xmlPatterncompile(param_2,*(undefined4 *)(param_1 + 0x58),0,param_3), iVar2 == 0)) {
LAB_00091184:
    iVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 0xac) < 1) {
      *(undefined4 *)(param_1 + 0xac) = 4;
      iVar1 = (*xmlMalloc)(0x10);
      *(int *)(param_1 + 0xb0) = iVar1;
      if (iVar1 == 0) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar3,"xmlMalloc failed !\n");
        goto LAB_00091184;
      }
    }
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 <= *(int *)(param_1 + 0xa8)) {
      *(int *)(param_1 + 0xac) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xb0),iVar1 << 3);
      if (iVar1 == 0) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar3,"xmlRealloc failed !\n");
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) / 2;
        goto LAB_00091184;
      }
      *(int *)(param_1 + 0xb0) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xa8);
    *(int *)(*(int *)(param_1 + 0xb0) + iVar1 * 4) = iVar2;
    *(int *)(param_1 + 0xa8) = iVar1 + 1;
  }
  return iVar1;
}
