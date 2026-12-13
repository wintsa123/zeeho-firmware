// 功能：功能未能确认；检查 param_1[1] 与掩码 1 按位与的结果是否为零。
// 名称：FUN_08011990
// 地址：0x8011990
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08011990(uint *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    *param_1 = *param_1 & 0xfffffffd;
    *param_1 = *param_1 | 1;
    if ((param_1[1] & 1) == 0) {
      iVar1 = 0xffff;
      do {
        if ((param_1[1] & 1) != 0) break;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    return param_1[1] & 1;
  }
  if (param_2 == 2) {
    *param_1 = *param_1 & 0xfffffffc;
    if ((param_1[1] & 3) != 0) {
      iVar1 = 0xffff;
      do {
        if ((param_1[1] & 3) == 0) break;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    return (uint)((param_1[1] & 3) == 0);
  }
  if (param_2 != 4) {
    return 0;
  }
  *param_1 = *param_1 & 0xfffffffe;
  *param_1 = *param_1 | 2;
  if ((param_1[1] & 2) == 0) {
    iVar1 = 0xffff;
    do {
      if ((param_1[1] & 2) != 0) break;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (param_1[1] & 3) >> 1;
}
