// 功能：实现 jinit_forward_dct：处理相关业务逻辑；调用 FUN_000406f8、FUN_0004071c、FUN_000406dc、FUN_00040694、FUN_00040744，操作全局量 LAB_0004073c_1、DAT_00040741，根据条件分支处理。
// 名称：jinit_forward_dct
// 地址：0x17320
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_forward_dct(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x48);
  iVar3 = param_1[0x31];
  param_1[0x5a] = (int)puVar1;
  *puVar1 = 0x16fd1;
  if (iVar3 == 1) {
    puVar1[1] = 0x169d5;
    iVar3 = FUN_000406f8();
    if (iVar3 == 0) {
      puVar1[2] = jpeg_fdct_ifast;
    }
    else {
      puVar1[2] = &LAB_0004073c_1;
    }
  }
  else if (iVar3 == 2) {
    puVar1[1] = 0x16e95;
    iVar3 = FUN_0004071c();
    if (iVar3 == 0) {
      puVar1[10] = jpeg_fdct_float;
    }
    else {
      puVar1[10] = &DAT_00040741;
    }
  }
  else if (iVar3 == 0) {
    puVar1[1] = 0x169d5;
    iVar3 = FUN_000406dc();
    if (iVar3 == 0) {
      puVar1[2] = jpeg_fdct_islow;
    }
    else {
      puVar1[2] = &DAT_00040739;
    }
  }
  else {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x30;
    (*(code *)*puVar4)(param_1);
  }
  if ((uint)param_1[0x31] < 2) {
    iVar3 = FUN_00040694();
    if (iVar3 == 0) {
      puVar1[3] = &LAB_000166b8_1;
      iVar3 = FUN_00040744();
    }
    else {
      puVar1[3] = &LAB_000406d4_1;
      iVar3 = FUN_00040744();
    }
    if (iVar3 == 0) {
      puVar1[4] = &LAB_000168a0_1;
    }
    else {
      puVar1[4] = &LAB_00040784_1;
    }
  }
  else if (param_1[0x31] == 2) {
    iVar3 = FUN_000406b8();
    if (iVar3 == 0) {
      puVar1[0xb] = &LAB_00016a30_1;
      iVar3 = FUN_00040768();
    }
    else {
      puVar1[0xb] = &DAT_000406d9;
      iVar3 = FUN_00040768();
    }
    if (iVar3 != 0) {
      puVar1[0xc] = &DAT_00040789;
      iVar3 = param_1[0x31];
      puVar4 = (undefined4 *)param_1[1];
      goto joined_r0x000173b2;
    }
    puVar1[0xc] = &LAB_00016e58_1;
  }
  else {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x30;
    (*(code *)*puVar4)(param_1);
  }
  iVar3 = param_1[0x31];
  puVar4 = (undefined4 *)param_1[1];
joined_r0x000173b2:
  if (iVar3 == 2) {
    uVar2 = (*(code *)*puVar4)(param_1,1,0x100);
    puVar1[0x11] = uVar2;
  }
  else {
    uVar2 = (*(code *)*puVar4)(param_1,1,0x80);
    puVar1[9] = uVar2;
  }
  puVar1[5] = 0;
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0xd] = 0;
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
