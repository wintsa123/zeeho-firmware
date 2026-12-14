// 功能：实现 tslib_parse_vars：解析输入并执行相应处理流程；调用 strncpy、strsep、strchr、strcasecmp，使用字符串 "\t"，并访问全局量 DAT_000220ac，根据条件分支处理。
// 名称：tslib_parse_vars
// 地址：0x10fcc
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

int tslib_parse_vars(undefined4 param_1,undefined4 *param_2,int param_3,char *param_4)

{
  char *__s;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *local_2c [2];

  iVar2 = 0;
  if (param_4 != (char *)0x0) {
    local_2c[0] = strncpy(&DAT_000220ac,param_4,0x3ff);
    iVar2 = 0;
    local_2c[0][0x3ff] = '\0';
LAB_00011008:
    __s = strsep(local_2c," \t");
    if (iVar2 == 0 && __s != (char *)0x0) {
      pcVar1 = strchr(__s,0x3d);
      pcVar3 = pcVar1;
      if (pcVar1 != (char *)0x0) {
        pcVar3 = pcVar1 + 1;
        *pcVar1 = '\0';
      }
      if (param_2 < param_2 + param_3 * 3) {
        puVar4 = param_2;
        do {
          iVar2 = strcasecmp((char *)*puVar4,__s);
          if (iVar2 == 0) {
            iVar2 = (*(code *)puVar4[2])(param_1,pcVar3,puVar4[1]);
            goto LAB_00011008;
          }
          puVar4 = puVar4 + 3;
        } while (puVar4 < param_2 + param_3 * 3);
      }
      iVar2 = 0;
      goto LAB_00011008;
    }
  }
  return iVar2;
}
