// 功能：实现 EC_Sleep：执行同步、等待或加解锁操作；操作全局量 LAB_000e1718。
// 名称：EC_Sleep
// 地址：0x170a38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_Sleep(int param_1)

{
  (*(code *)&LAB_000e1718)(param_1 * 1000);
  return;
}
