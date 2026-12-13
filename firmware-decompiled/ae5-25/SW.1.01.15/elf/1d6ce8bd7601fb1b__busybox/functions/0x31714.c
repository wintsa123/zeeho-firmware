// 功能：功能未能确认；检查 DAT_000d9a98 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00031714
// 地址：0x31714
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00031714(uint param_1,uint param_2)

{
  uint uVar1;

  if ((DAT_000d9a98 & 1) != 0) {
LAB_00031720:
    return param_1 + 1;
  }
  if (param_2 == 9) {
    return (param_1 & 0xfffffff8) + 8;
  }
  if (param_2 == 8) {
    uVar1 = 0;
    if (-1 < (int)(param_1 - 1)) {
      uVar1 = param_1 - 1;
    }
    return uVar1;
  }
  uVar1 = 0;
  if (param_2 != 0xd) {
    if ((param_2 & 0xc0) != 0x80) goto LAB_00031720;
    uVar1 = param_1;
  }
  return uVar1;
}
