// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_4156ad68
// 地址：0x4156ad68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156ad68(uint *param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    uVar1 = *param_1 | 1;
  }
  else {
    uVar1 = *param_1 & 0xfffffffe;
  }
  *param_1 = uVar1;
  return;
}
