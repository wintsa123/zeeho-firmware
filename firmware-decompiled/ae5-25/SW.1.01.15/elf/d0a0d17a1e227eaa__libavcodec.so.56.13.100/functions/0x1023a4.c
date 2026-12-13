// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_001023a4
// 地址：0x1023a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001023a4(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (0 < param_5) {
    puVar1 = param_4 + (param_5 - 1U >> 3) + 1;
    do {
      uVar2 = *param_4;
      param_4 = param_4 + 1;
      (*(code *)*param_1)(uVar2,param_2,param_3,8);
      param_2 = param_2 + 0x20;
      param_3 = param_3 + 0x20;
    } while (param_4 != puVar1);
  }
  return;
}
