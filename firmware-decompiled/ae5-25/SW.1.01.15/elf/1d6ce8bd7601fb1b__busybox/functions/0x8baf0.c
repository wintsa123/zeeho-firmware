// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098a22，使用字符串 "Unknown signal"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008baf0
// 地址：0x8baf0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008baf0(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;

  if (param_1 - 1U < 0x40) {
    cVar4 = 'U';
    pcVar1 = "Unknown signal";
    uVar3 = param_1 - 1U;
    while( true ) {
      while (cVar4 != '\0') {
        cVar4 = pcVar1[1];
        pcVar1 = pcVar1 + 1;
      }
      pcVar2 = pcVar1 + 1;
      if (uVar3 == 0) break;
      cVar4 = pcVar1[1];
      pcVar1 = pcVar2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar2 = "Unknown signal";
  }
  FUN_00098a22(pcVar2);
  return;
}
