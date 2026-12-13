// 功能：注册 cdrom。
// 名称：register_cdrom
// 地址：0xc05b6aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_cdrom(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;

  piVar6 = (int *)*param_1;
  if ((*piVar6 == 0) || (piVar6[1] == 0)) {
    return 0xffffffea;
  }
  if (DAT_c084a093 == '\0') {
    printk(&DAT_c07703f8);
    DAT_c084a093 = '\x01';
    cdrom_sysctl_register();
  }
  if (piVar6[2] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xfffff7ff;
  }
  if ((piVar6[3] == 0) && (piVar6[4] == 0)) {
    piVar6[0xd] = -0x91;
  }
  if (piVar6[5] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xfffffffc;
  }
  if (piVar6[6] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xfffffffb;
  }
  if (piVar6[7] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xfffffff7;
  }
  if (piVar6[9] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xffffffdf;
  }
  if (piVar6[10] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xffffffbf;
  }
  if (piVar6[0xb] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xfffffdff;
  }
  if (piVar6[0xf] == 0) {
    piVar6[0xd] = piVar6[0xd] & 0xffffefff;
  }
  *(byte *)((int)param_1 + 0x23) = *(byte *)((int)param_1 + 0x23) & 0x3f;
  cVar2 = DAT_c0824ea0;
  piVar6[0xe] = 0;
  uVar4 = param_1[8];
  param_1[8] = uVar4 & 0xc0000000 | 4;
  if (cVar2 == '\0') {
    uVar5 = param_1[5];
    iVar3 = *param_1;
  }
  else {
    iVar3 = *param_1;
    uVar5 = param_1[5];
    if ((int)((*(uint *)(iVar3 + 0x34) & ~uVar5) << 0x1f) < 0) {
      param_1[8] = uVar4 & 0xc0000000 | 5;
    }
  }
  if ((DAT_c084a090 != '\0') && ((int)((*(uint *)(iVar3 + 0x34) & ~uVar5) << 0x1e) < 0)) {
    param_1[8] = param_1[8] | 2;
  }
  if (DAT_c0824ea1 != '\0') {
    param_1[8] = param_1[8] | 8;
  }
  if (DAT_c084a092 != '\0') {
    param_1[8] = param_1[8] | 0x10;
  }
  if ((int)((~uVar5 & *(uint *)(iVar3 + 0x34)) << 0xb) < 0) {
    param_1[0x15] = -0x3fa487ef;
  }
  if (param_1[3] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 2;
  }
  param_1[0x12] = iVar3;
  if (piVar6[0xf] == 0) {
    piVar6[0xf] = -0x3fa4a7eb;
  }
  mutex_lock(&DAT_c0824e4c);
  iVar3 = (int)DAT_c0824ea4;
  puVar1 = (undefined4 *)((int)DAT_c0824ea4 + 4);
  DAT_c0824ea4 = param_1 + 1;
  *puVar1 = param_1 + 1;
  param_1[1] = iVar3;
  param_1[2] = (int)&DAT_c0824ea4;
  mutex_unlock(&DAT_c0824e4c);
  return 0;
}
