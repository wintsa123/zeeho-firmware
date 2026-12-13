// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00090bae
// 地址：0x90bae
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090bae(int param_1)

{
  char *pcVar1;

  if (param_1 != 0) {
    pcVar1 = (char *)(param_1 + -1);
    while (pcVar1 = pcVar1 + 1, *pcVar1 != '\0') {
      *pcVar1 = '\0';
    }
  }
  return;
}
