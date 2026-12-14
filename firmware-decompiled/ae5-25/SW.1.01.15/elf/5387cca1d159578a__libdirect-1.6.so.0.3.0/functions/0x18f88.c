// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_mutex_lock、strchr、direct_strcasecmp、strlen、direct_strncasecmp，操作全局量 DAT_000356b8、LAB_00018fa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018f88
// 地址：0x18f88
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018f88(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;

  if (*(int *)(param_1 + 0xc) == DAT_000356b8) goto LAB_00018fa0;
  iVar1 = direct_mutex_lock(&DAT_000356bc);
  if (iVar1 != 0) {
    return 0x10;
  }
  pcVar7 = *(char **)(param_1 + 4);
  iVar1 = DAT_000356d4;
  if (DAT_000356d4 == 0) {
    pcVar7 = strchr(pcVar7,0x2f);
    if (pcVar7 == (char *)0x0) goto LAB_00019060;
LAB_00019038:
    *(int *)(param_1 + 0xc) = DAT_000356b8;
  }
  else {
    do {
      iVar2 = direct_strcasecmp(*(char **)(iVar1 + 0xc),pcVar7);
      if (iVar2 == 0) goto LAB_00018fc6;
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
    pcVar3 = strchr(pcVar7,0x2f);
    if (pcVar3 != (char *)0x0) {
      sVar4 = strlen(pcVar7);
      for (iVar1 = DAT_000356d4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        while( true ) {
          pcVar3 = *(char **)(iVar1 + 0xc);
          __n = strlen(pcVar3);
          if (((int)sVar4 <= (int)__n) || (pcVar7[__n] != '/')) break;
          iVar2 = direct_strncasecmp(pcVar3,pcVar7,__n);
          if (iVar2 == 0) goto LAB_00018fc6;
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == 0) goto LAB_00019038;
        }
      }
      goto LAB_00019038;
    }
LAB_00019060:
    *(int *)(param_1 + 0xc) = DAT_000356b8;
  }
  uVar6 = *(undefined4 *)(direct_config + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(direct_config + 4);
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  goto LAB_00018fde;
LAB_00018fc6:
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  uVar6 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(int *)(param_1 + 0xc) = DAT_000356b8;
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
LAB_00018fde:
  direct_mutex_unlock(&DAT_000356bc);
LAB_00018fa0:
  return *(undefined4 *)(param_1 + 0x14);
}
