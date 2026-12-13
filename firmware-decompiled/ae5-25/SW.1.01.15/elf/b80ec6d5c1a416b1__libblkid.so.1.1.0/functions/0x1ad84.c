// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0001ad84
// 地址：0x1ad84
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ad84(int param_1,int param_2)

{
  char *pcVar1;

  if (param_2 != 0) {
    pcVar1 = (char *)(param_1 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != '\0') {
        return 0;
      }
    } while (pcVar1 != (char *)(param_2 + param_1 + -1));
  }
  return 1;
}
