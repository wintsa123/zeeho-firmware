// 功能：清除 CAN 控制字睡眠请求位，等待对应确认状态解除。
// 名称：FUN_08011a3a
// 地址：0x8011a3a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08011a3a(uint *param_1)

{
  int iVar1;

  *param_1 = *param_1 & 0xfffffffd;
  if ((param_1[1] & 2) != 0) {
    iVar1 = 0xffff;
    do {
      if ((param_1[1] & 2) == 0) break;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return ((param_1[1] ^ 2) & 3) >> 1;
}
