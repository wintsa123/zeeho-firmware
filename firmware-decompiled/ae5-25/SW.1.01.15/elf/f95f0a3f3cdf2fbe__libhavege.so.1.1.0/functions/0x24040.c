// 功能：实现 getcmd：处理相关业务逻辑；调用 strcmp、strlen、strncmp、strchr，操作全局量 DAT_0003613c，根据条件分支处理，包含循环遍历。
// 名称：getcmd
// 地址：0x24040
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 getcmd(char *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 != '\0') {
    pcVar4 = (char *)*DAT_0003613c;
    optarg = (char *)0x0;
    puVar3 = DAT_0003613c;
    while (DAT_0003613c = puVar3, pcVar4 != (char *)0x0) {
      if (puVar3[2] == 0) {
        iVar2 = strcmp(pcVar4,param_1);
        if (iVar2 == 0) {
          return puVar3[1];
        }
      }
      else {
        __n = strlen(pcVar4);
        iVar2 = strncmp(pcVar4,param_1,__n);
        if (iVar2 == 0) {
          pcVar4 = strchr(param_1,0x3d);
          optarg = pcVar4 + 1;
          return puVar3[1];
        }
      }
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 4;
      pcVar4 = (char *)*puVar1;
    }
  }
  return 0xffffffff;
}
