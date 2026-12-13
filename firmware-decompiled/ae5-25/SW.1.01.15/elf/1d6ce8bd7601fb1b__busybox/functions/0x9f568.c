// 功能：功能未能确认；检查 *param_1 与掩码 8 按位与的结果是否为零。
// 名称：FUN_0009f568
// 地址：0x9f568
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f568(uint *param_1)

{
  uint uVar1;

  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) == 0) {
    uVar1 = param_1[0xb];
    param_1[7] = uVar1;
    param_1[5] = uVar1;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = uVar1 + param_1[0xc];
    return 0;
  }
  *param_1 = *param_1 | 0x20;
  return 0xffffffff;
}
