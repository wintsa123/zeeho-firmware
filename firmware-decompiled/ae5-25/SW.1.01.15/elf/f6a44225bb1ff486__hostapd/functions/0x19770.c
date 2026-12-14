// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、strchr、atoi，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019770
// 地址：0x19770
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019770(undefined4 *param_1,char *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;

  free((void *)*param_1);
  pcVar4 = param_2 + -1;
  iVar5 = 0;
  *param_1 = 0;
  while( true ) {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') break;
    if (*pcVar4 == ' ') {
      iVar5 = iVar5 + 1;
    }
  }
  pvVar1 = malloc((iVar5 + 2) * 4);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar6 = (int *)((int)pvVar1 + -4);
    iVar5 = 0;
    while (*param_2 != '\0') {
      pcVar4 = strchr(param_2,0x20);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      iVar5 = iVar5 + 1;
      iVar3 = atoi(param_2);
      piVar6 = piVar6 + 1;
      *piVar6 = iVar3;
      if (pcVar4 == (char *)0x0) break;
      param_2 = pcVar4 + 1;
    }
    uVar2 = 0;
    *param_1 = pvVar1;
    *(undefined4 *)((int)pvVar1 + iVar5 * 4) = 0xffffffff;
  }
  return uVar2;
}
