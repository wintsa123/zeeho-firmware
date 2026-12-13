// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000ebaf8
// 地址：0xebaf8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000ebaf8(int *param_1,int param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(param_2 + 0x74);
  *param_1 = param_2;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return param_1;
}
