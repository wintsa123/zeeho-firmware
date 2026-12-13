// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x118 处的操作。
// 名称：FUN_0002ebc4
// 地址：0x2ebc4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ebc4(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  if (*param_2 < 0) {
    return;
  }
  FUN_0002eba0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0xc));
  return;
}
