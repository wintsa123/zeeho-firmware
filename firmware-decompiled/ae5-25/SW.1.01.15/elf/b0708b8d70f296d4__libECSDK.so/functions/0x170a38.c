// 功能：功能未能确认；可见函数指针操作。
// 名称：EC_Sleep
// 地址：0x170a38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_Sleep(int param_1)

{
  (*(code *)&LAB_000e1718)(param_1 * 1000);
  return;
}
