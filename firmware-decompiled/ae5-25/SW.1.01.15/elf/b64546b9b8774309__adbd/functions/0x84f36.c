// 功能：功能未能确认；函数体调用了 FUN_000404fc。
// 名称：FUN_00084f36
// 地址：0x84f36
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084f36(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_18 [4];

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    local_18[1] = 0;
    local_18[0] = param_2;
    uVar1 = FUN_000404fc(*(undefined4 *)(param_1 + 8),local_18);
  }
  return uVar1;
}
