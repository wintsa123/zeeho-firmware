// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097984、FUN_00099c88，操作全局量 LAB_00091154、LAB_0009112e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009110e
// 地址：0x9110e
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009110e(char *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;

  pcVar1 = (char *)FUN_00097984();
  pcVar3 = pcVar1;
  if (*pcVar1 != '\0') {
    pcVar5 = (char *)0x0;
    goto LAB_00091154;
  }
  while (pcVar3 != param_1) {
    pcVar5 = pcVar3 + -1;
    if (pcVar3[-1] != '/') goto LAB_0009112e;
    pcVar3 = pcVar3 + -1;
  }
  pcVar5 = (char *)0x0;
  pcVar1 = pcVar3;
  if (pcVar3[1] == '\0') goto LAB_00091154;
  pcVar3 = pcVar3 + 1;
  pcVar1 = param_1;
  goto LAB_0009114c;
  while (pcVar5 = pcVar1 + -1, pcVar1[-1] != '/') {
LAB_0009112e:
    pcVar1 = pcVar5;
    if (param_1 == pcVar1) break;
  }
LAB_0009114c:
  *pcVar3 = '\0';
  pcVar5 = pcVar3;
LAB_00091154:
  if (*(char *)(param_3 + 0xc) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x10;
  }
  iVar2 = FUN_00099c88(*(undefined4 *)(param_3 + 8),pcVar1,uVar4);
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '/';
  }
  return iVar2 == 0;
}
