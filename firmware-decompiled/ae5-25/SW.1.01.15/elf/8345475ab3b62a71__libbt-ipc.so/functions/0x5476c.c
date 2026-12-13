// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：mem_is_zero
// 地址：0x5476c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 mem_is_zero(int param_1,int param_2)

{
  char *pcVar1;

  if (param_2 != 0) {
    pcVar1 = (char *)(param_1 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != '\0') {
        return 0;
      }
    } while (pcVar1 != (char *)(param_1 + (param_2 - 1U & 0xffff)));
  }
  return 1;
}
