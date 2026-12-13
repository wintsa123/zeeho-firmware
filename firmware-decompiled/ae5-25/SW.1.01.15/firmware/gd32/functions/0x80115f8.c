// 功能：功能未能确认；检查 param_1[1] 与掩码 1 按位与的结果是否为零。
// 名称：FUN_080115f8
// 地址：0x80115f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080115f8(uint *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;

  *param_1 = *param_1 & 0xfffffffd;
  *param_1 = *param_1 | 1;
  if ((param_1[1] & 1) == 0) {
    iVar1 = 0xffff;
    do {
      if ((param_1[1] & 1) != 0) break;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((param_1[1] & 1) == 0) {
    return false;
  }
  param_1[7] = (param_2[1] & 3) << 0x18 | (param_2[2] & 0xf) << 0x10 | (uint)*param_2 << 0x1e |
               (param_2[3] & 7) << 0x14 | *(ushort *)(param_2 + 10) - 1 & 0x3ff;
  if (param_2[4] == 1) {
    uVar2 = *param_1 | 0x80;
  }
  else {
    uVar2 = *param_1 & 0xffffff7f;
  }
  *param_1 = uVar2;
  if (param_2[5] == 1) {
    uVar2 = *param_1 | 0x40;
  }
  else {
    uVar2 = *param_1 & 0xffffffbf;
  }
  *param_1 = uVar2;
  if (param_2[6] == 1) {
    uVar2 = *param_1 | 0x20;
  }
  else {
    uVar2 = *param_1 & 0xffffffdf;
  }
  *param_1 = uVar2;
  if (param_2[7] == 1) {
    uVar2 = *param_1 & 0xffffffef;
  }
  else {
    uVar2 = *param_1 | 0x10;
  }
  *param_1 = uVar2;
  if (param_2[8] == 1) {
    uVar2 = *param_1 & 0xfffffff7;
  }
  else {
    uVar2 = *param_1 | 8;
  }
  *param_1 = uVar2;
  if (param_2[9] == 1) {
    uVar2 = *param_1 | 4;
  }
  else {
    uVar2 = *param_1 & 0xfffffffb;
  }
  *param_1 = uVar2;
  *param_1 = *param_1 & 0xfffffffe;
  if ((param_1[1] & 1) == 0) {
    iVar1 = 0xffff;
  }
  else {
    iVar1 = 0xffff;
    do {
      iVar1 = iVar1 + -1;
      if ((param_1[1] & 1) == 0) break;
    } while (iVar1 != 0);
  }
  return iVar1 != 0;
}
