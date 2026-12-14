// 功能：实现 rtw_get_txpwr_lmt_names_str：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s%s"，并访问全局量 LAB_00048bae，根据条件分支处理。
// 名称：rtw_get_txpwr_lmt_names_str
// 地址：0x48b5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char * rtw_get_txpwr_lmt_names_str(char *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;

  pcVar3 = (char *)*param_2;
  if (pcVar3 == (char *)0x0) {
    pcVar5 = (char *)param_2[1];
  }
  else {
    if ((char *)param_2[1] != (char *)0x0 && (char *)param_2[1] != pcVar3) goto LAB_00048bae;
    pcVar5 = pcVar3;
  }
  if (pcVar5 != (char *)0x1) {
    puVar4 = &_LC1;
    if ((param_3 & 1) != 0) {
      puVar4 = &_LC15;
    }
    snprintf(param_1,0x12,"%s%s",puVar4,pcVar5);
    return param_1;
  }
LAB_00048bae:
  pcVar5 = "";
  if ((param_3 & 1) != 0) {
    pcVar5 = "?";
  }
  iVar1 = snprintf(param_1,0x12,"%s%s ",pcVar5,pcVar3);
  if (iVar1 < 0x12) {
    pcVar3 = "";
    if ((param_3 & 2) != 0) {
      pcVar3 = "?";
    }
    iVar2 = snprintf(param_1 + iVar1,0x12 - iVar1,"%s%s ",pcVar3,(char *)param_2[1]);
    if (iVar1 + iVar2 < 0x12) {
      param_1[iVar1 + iVar2 + -1] = '\0';
    }
  }
  return param_1;
}
