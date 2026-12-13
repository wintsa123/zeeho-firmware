// 功能：功能未能确认；函数体调用了 FUN_00091528。
// 名称：FUN_00091542
// 地址：0x91542
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00091542(uint *param_1)

{
  uint uVar1;

  while( true ) {
    uVar1 = *param_1;
    if (-1 < (int)(uVar1 << 0x12)) break;
    param_1 = (uint *)param_1[5];
  }
  if (-1 < (int)(uVar1 << 0x1e)) {
    *param_1 = uVar1 | 2;
    uVar1 = FUN_00091528();
    param_1[5] = uVar1;
  }
  return param_1[5];
}
