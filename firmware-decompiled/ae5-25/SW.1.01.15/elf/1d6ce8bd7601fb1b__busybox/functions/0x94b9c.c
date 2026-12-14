// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f540，操作全局量 LAB_00094bc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00094b9c
// 地址：0x94b9c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094b9c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  do {
    if (pcVar2 == param_1) {
LAB_00094bc2:
      FUN_0008f540();
      return;
    }
    if (((byte)(pcVar2[-1] - 9U) != 0x17) && (4 < (byte)(pcVar2[-1] - 9U))) {
      *pcVar2 = '\0';
      goto LAB_00094bc2;
    }
    pcVar2 = pcVar2 + -1;
  } while( true );
}
