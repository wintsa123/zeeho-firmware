// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001c8f8
// 地址：0x1c8f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001c8f8(int *param_1,int param_2)

{
  do {
    param_1 = (int *)*param_1;
    if (param_1 == (int *)0x0) {
      return;
    }
  } while (param_1[2] != param_2);
  return;
}
