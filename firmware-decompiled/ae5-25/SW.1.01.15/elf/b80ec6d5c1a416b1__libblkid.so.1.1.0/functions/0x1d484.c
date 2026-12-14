// 功能：实现 blkid_parse_tag_string：解析输入并执行相应处理流程；调用 getpid、fprintf、FUN_0001cfc8、strchr、strdup，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_parse_tag_string
// 地址：0x1d484
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_parse_tag_string(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  FILE *pFVar1;
  char *pcVar2;
  char *__ptr;
  char *pcVar3;
  __pid_t _Var4;
  int __c;
  int iVar5;

  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x13 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","TAG");
    FUN_0001cfc8("trying to parse \'%s\' as a tag",param_1);
  }
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar2 = strchr(param_1,0x3d);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  __ptr = strdup(param_1);
  if (__ptr == (char *)0x0) {
    return 0xffffffff;
  }
  iVar5 = (int)pcVar2 - (int)param_1;
  __ptr[iVar5] = '\0';
  __c = (int)__ptr[iVar5 + 1];
  if (__c == 0x27 || __c == 0x22) {
    pcVar2 = __ptr + iVar5 + 2;
    pcVar3 = strrchr(pcVar2,__c);
    if (pcVar3 == (char *)0x0) goto LAB_0001d54c;
    *pcVar3 = '\0';
  }
  else {
    pcVar2 = __ptr + iVar5 + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    if ((*pcVar2 == '\0') || (pcVar2 = strdup(pcVar2), pcVar2 == (char *)0x0)) {
LAB_0001d54c:
      pFVar1 = stderr;
      if (DAT_0004f5b4 << 0x13 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","TAG");
        FUN_0001cfc8("parse error: \'%s\'",param_1);
      }
      free(__ptr);
      return 0xffffffff;
    }
    *param_3 = pcVar2;
  }
  if (param_2 == (undefined4 *)0x0) {
    free(__ptr);
    return 0;
  }
  *param_2 = __ptr;
  return 0;
}
