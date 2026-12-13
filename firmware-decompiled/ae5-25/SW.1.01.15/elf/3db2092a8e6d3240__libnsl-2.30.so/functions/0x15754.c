// 功能：功能未能确认；可见调用方 nis_sperrno。
// 名称：FUN_00015754
// 地址：0x15754
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00015754(int param_1)

{
  (*(code *)&LAB_00012ae4)(0,"Success" + *(ushort *)(&DAT_0001af84 + param_1 * 2),5);
  return;
}
