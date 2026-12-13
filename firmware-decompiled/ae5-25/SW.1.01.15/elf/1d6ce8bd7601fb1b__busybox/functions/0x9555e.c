// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0009555e
// 地址：0x9555e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009555e(byte *param_1)

{
  do {
    if (9 < *param_1 - 0x30) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (*param_1 != 0);
  return 1;
}
