// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0006d238
// 地址：0x6d238
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d238(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 2) {
    *(uint *)(param_1 + 8) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x800002;
  }
  return uVar1;
}
