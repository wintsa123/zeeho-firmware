// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000617f8
// 地址：0x617f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000617f8(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_3 < 1) {
    return;
  }
  pcVar1 = (char *)(param_1 + -1);
  pcVar3 = pcVar1 + param_3;
  pcVar2 = pcVar1;
  do {
    pcVar2 = pcVar2 + 1;
    *pcVar2 = *pcVar2 << 1;
  } while (pcVar2 != pcVar3);
  if (param_2 == 0) {
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == -0xe) {
        *pcVar1 = -0xf;
      }
      else if (*pcVar1 == '\x0e') {
        *pcVar1 = '\x0f';
      }
    } while (pcVar1 != pcVar3);
  }
  return;
}
