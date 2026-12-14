// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41013ea0、builtin_strncpy，使用字符串 "Operation not permitted"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41010a48
// 地址：0x41010a48
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41010a48(uint param_1,int param_2,int param_3)

{
  int extraout_r2;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;

  switch(param_1) {
  case 1:
    return "Operation not permitted";
  case 2:
    return "No such file or directory";
  default:
    *(undefined1 *)(param_2 + param_3 + -1) = 0;
    iVar2 = (int)param_1 >> 0x1f;
    pcVar1 = (char *)(param_2 + param_3 + -1);
    do {
      pcVar3 = pcVar1;
      FUN_41013ea0(param_1,iVar2,10,0);
      pcVar3[-1] = "0123456789abcdef"[extraout_r2];
      uVar6 = FUN_41013ea0(param_1,iVar2,10,0);
      bVar4 = iVar2 != 0;
      bVar5 = 9 < param_1;
      param_1 = (uint)uVar6;
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      pcVar1 = pcVar3 + -1;
    } while (bVar4 || bVar5);
    pcVar1 = pcVar3 + -7;
    builtin_strncpy(pcVar3 + -0xffffffff00000007,"Error ",6);
    break;
  case 5:
    return "Input/output error";
  case 0xc:
    pcVar1 = "Cannot allocate memory";
    break;
  case 0xd:
    return "Permission denied";
  case 0x16:
    pcVar1 = "Invalid argument";
  }
  return pcVar1;
}
