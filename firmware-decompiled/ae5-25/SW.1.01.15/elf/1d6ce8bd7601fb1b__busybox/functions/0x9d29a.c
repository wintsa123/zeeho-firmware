// 功能：功能未能确认；检查 *param_1 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_0009d29a
// 地址：0x9d29a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d29a(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [84];

  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e8 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_ec = param_3;
  uStack_d4 = uStack_e4;
  uStack_cc = uStack_e4;
  uStack_c4 = uStack_e4;
  iVar1 = FUN_00014c18(0,param_2,&local_ec,auStack_c0,&local_e8);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae(param_1);
  }
  uVar4 = *param_1;
  if ((int)param_1[0x12] < 1) {
    *param_1 = uVar4 & 0xffffffdf;
  }
  if (param_1[0xc] == 0) {
    uVar5 = param_1[0xb];
    param_1[0xb] = (uint)auStack_70;
    param_1[0xc] = 0x50;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
LAB_0009d302:
    iVar2 = FUN_0009f568(param_1);
    if (iVar2 != 0) {
      uVar3 = 0xffffffff;
      goto LAB_0009d31c;
    }
  }
  else {
    uVar5 = 0;
    if (param_1[4] == 0) goto LAB_0009d302;
    uVar5 = 0;
  }
  uVar3 = FUN_00014c18(param_1,param_2,&local_ec,auStack_c0,&local_e8);
LAB_0009d31c:
  if (uVar5 != 0) {
    (*(code *)param_1[9])(param_1,0);
    param_1[0xb] = uVar5;
    param_1[0xc] = 0;
    if (param_1[5] == 0) {
      uVar3 = 0xffffffff;
    }
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
  }
  if ((*param_1 & 0x20) != 0) {
    uVar3 = 0xffffffff;
  }
  *param_1 = uVar4 & 0x20 | *param_1;
  if (iVar1 != 0) {
    FUN_0009c450(param_1);
  }
  return uVar3;
}
