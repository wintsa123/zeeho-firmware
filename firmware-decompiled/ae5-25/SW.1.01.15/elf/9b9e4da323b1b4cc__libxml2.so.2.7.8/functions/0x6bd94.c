// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006aa76、xmlStrncmp、FUN_0006a620、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "urn:publicid:"，并访问全局量 DAT_000d7244，根据条件分支处理。
// 名称：FUN_0006bd94
// 地址：0x6bd94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006bd94(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  code *pcVar5;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
    if (param_3 == (char *)0x0) {
      return 0;
    }
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)FUN_0006aa76(param_2);
    if ((pcVar4 != (char *)0x0) && (param_2 = pcVar4, *pcVar4 == '\0')) {
      param_2 = (char *)0x0;
    }
  }
  iVar1 = xmlStrncmp(param_2,"urn:publicid:",0xd);
  if (iVar1 == 0) {
    pcVar2 = (char *)FUN_0006a620(param_2);
    if (DAT_000d7244 != 0) {
      if (pcVar2 == (char *)0x0) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"Public URN ID %s expanded to NULL\n",param_2);
      }
      else {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"Public URN ID expanded to %s\n",pcVar2);
      }
    }
    param_2 = pcVar2;
LAB_0006bdf2:
    pcVar2 = param_2;
  }
  else {
    iVar1 = xmlStrncmp(param_3,"urn:publicid:",0xd);
    if (iVar1 != 0) {
      do {
        if (param_1[3] == 1) {
          if (param_1[2] == 0) {
            FUN_0006b7b8(param_1);
          }
          if (param_1[2] != 0) {
            iVar1 = FUN_0006ba2c(param_1[2],param_2,param_3);
            if (iVar1 != 0) goto LAB_0006be0e;
            if ((param_1[2] != 0) && (0x32 < *(int *)(param_1[2] + 0x24))) break;
          }
        }
        param_1 = (int *)*param_1;
      } while (param_1 != (int *)0x0);
      iVar1 = 0;
      goto LAB_0006be0e;
    }
    pcVar2 = (char *)FUN_0006a620(param_3);
    if (DAT_000d7244 != 0) {
      if (pcVar2 == (char *)0x0) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"System URN ID %s expanded to NULL\n",param_3);
      }
      else {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"System URN ID expanded to %s\n",pcVar2);
      }
    }
    if (param_2 == (char *)0x0) {
      param_3 = (char *)0x0;
      param_2 = pcVar2;
      goto LAB_0006bdf2;
    }
    iVar1 = xmlStrEqual(param_2,pcVar2);
    if (iVar1 == 0) {
      param_3 = pcVar2;
    }
    else {
      param_3 = (char *)0x0;
    }
  }
  iVar1 = FUN_0006bd94(param_1,param_2,param_3);
  if (pcVar2 != (char *)0x0) {
    (*xmlFree)(pcVar2);
  }
LAB_0006be0e:
  if (pcVar4 != (char *)0x0) {
    (*xmlFree)(pcVar4);
  }
  return iVar1;
}
