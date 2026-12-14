// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00087e1c、FUN_00075d30、operator_new__、FUN_00073080、FUN_00072600，使用字符串 "num_output_channels_ <= num_input_channels_"，并访问全局量 LAB_00081c1c，根据条件分支处理。
// 名称：FUN_000818f0
// 地址：0x818f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000818f0(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,void *param_6,
                 uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [180];
  int local_2c;

  param_1[1] = param_3;
  param_1[2] = param_4;
  local_2c = __stack_chk_guard;
  param_1[3] = param_5;
  *param_1 = param_2;
  if (param_7 == 0) {
    uVar7 = param_2;
  }
  else {
    uVar6 = param_2;
    uVar7 = param_7;
    while (FUN_00087e1c(uVar6,uVar7), extraout_r1 != 0) {
      uVar6 = uVar7;
      uVar7 = extraout_r1;
    }
  }
  param_1[4] = param_3 - uVar7;
  param_1[5] = 0;
  FUN_00075d30(param_1 + 6,param_4,(param_3 - uVar7) + param_2);
  uVar8 = param_1[3];
  uVar7 = param_1[4] + *param_1;
  uVar6 = uVar7 * uVar8;
  if (uVar6 < 0x1fc00001) {
    uVar1 = uVar6 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  if (uVar6 != 0) {
    uVar1 = 0;
    puVar5 = puVar2;
    do {
      uVar1 = uVar1 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while (uVar1 != uVar6);
  }
  param_1[9] = (uint)puVar2;
  if (uVar8 < 0x1fc00001) {
    uVar6 = uVar8 << 2;
    pvVar3 = operator_new__(uVar6);
    param_1[10] = (uint)pvVar3;
  }
  else {
    uVar6 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    param_1[10] = (uint)pvVar3;
  }
  pvVar3 = operator_new__(uVar6);
  uVar6 = extraout_r1_00;
  if (0 < (int)uVar8) {
    uVar6 = 0;
  }
  param_1[0xc] = uVar7;
  param_1[0xd] = uVar7;
  if (0 < (int)uVar8) {
    uVar7 = uVar7 * 4;
  }
  param_1[0xf] = 1;
  uVar1 = 1;
  if (0 < (int)uVar8) {
    uVar1 = uVar6;
  }
  param_1[0xb] = (uint)pvVar3;
  param_1[0xe] = uVar8;
  if (0 < (int)uVar8) {
    do {
      iVar4 = param_1[9] + uVar6;
      uVar6 = uVar6 + uVar7;
      *(int *)(param_1[10] + uVar1 * 4) = iVar4;
      *(undefined4 *)(param_1[0xb] + uVar1 * 4) = *(undefined4 *)(param_1[10] + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar8);
  }
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar6 = uVar7 * uVar8;
  if (uVar6 < 0x1fc00001) {
    uVar1 = uVar6 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  if (uVar6 != 0) {
    uVar1 = 0;
    puVar5 = puVar2;
    do {
      uVar1 = uVar1 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while (uVar1 != uVar6);
  }
  param_1[0x10] = (uint)puVar2;
  if (uVar8 < 0x1fc00001) {
    uVar6 = uVar8 << 2;
    pvVar3 = operator_new__(uVar6);
    param_1[0x11] = (uint)pvVar3;
  }
  else {
    uVar6 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    param_1[0x11] = (uint)pvVar3;
  }
  pvVar3 = operator_new__(uVar6);
  uVar6 = extraout_r1_01;
  if (0 < (int)uVar8) {
    uVar6 = 0;
  }
  param_1[0x13] = uVar7;
  param_1[0x14] = uVar7;
  if (0 < (int)uVar8) {
    uVar7 = uVar7 << 2;
  }
  param_1[0x16] = 1;
  uVar1 = 1;
  if (0 < (int)uVar8) {
    uVar1 = uVar6;
  }
  param_1[0x12] = (uint)pvVar3;
  param_1[0x15] = uVar8;
  if (0 < (int)uVar8) {
    do {
      iVar4 = param_1[0x10] + uVar6;
      uVar6 = uVar6 + uVar7;
      *(int *)(param_1[0x11] + uVar1 * 4) = iVar4;
      *(undefined4 *)(param_1[0x12] + uVar1 * 4) = *(undefined4 *)(param_1[0x11] + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar8);
  }
  uVar7 = param_1[1];
  uVar8 = param_1[3];
  uVar6 = uVar7 * uVar8;
  if (uVar6 < 0x1fc00001) {
    uVar1 = uVar6 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  if (uVar6 != 0) {
    uVar1 = 0;
    puVar5 = puVar2;
    do {
      uVar1 = uVar1 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while (uVar1 != uVar6);
  }
  param_1[0x17] = (uint)puVar2;
  if (uVar8 < 0x1fc00001) {
    uVar6 = uVar8 << 2;
    pvVar3 = operator_new__(uVar6);
    param_1[0x18] = (uint)pvVar3;
  }
  else {
    uVar6 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    param_1[0x18] = (uint)pvVar3;
  }
  pvVar3 = operator_new__(uVar6);
  uVar6 = extraout_r1_02;
  if (0 < (int)uVar8) {
    uVar6 = 0;
  }
  param_1[0x1a] = uVar7;
  param_1[0x1b] = uVar7;
  if (0 < (int)uVar8) {
    uVar7 = uVar7 << 2;
  }
  param_1[0x1d] = 1;
  uVar1 = 1;
  if (0 < (int)uVar8) {
    uVar1 = uVar6;
  }
  param_1[0x19] = (uint)pvVar3;
  param_1[0x1c] = uVar8;
  if (0 < (int)uVar8) {
    do {
      iVar4 = param_1[0x17] + uVar6;
      uVar6 = uVar6 + uVar7;
      *(int *)(param_1[0x18] + uVar1 * 4) = iVar4;
      *(undefined4 *)(param_1[0x19] + uVar1 * 4) = *(undefined4 *)(param_1[0x18] + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar8);
  }
  if (param_1[1] < 0x1fc00001) {
    uVar7 = param_1[1] << 2;
  }
  else {
    uVar7 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar7);
  local_e8 = param_1[3];
  local_e4 = param_1[2];
  param_1[0x1e] = (uint)pvVar3;
  param_1[0x1f] = param_7;
  param_1[0x20] = param_8;
  if ((int)local_e4 < (int)local_e8) {
    iVar4 = FUN_00073080(&local_e8,&local_e4,"num_output_channels_ <= num_input_channels_");
    if (iVar4 != 0) {
      FUN_00072600(auStack_e0,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/blocker.cc",0x79);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e0);
    }
    uVar7 = param_1[1];
    if (param_1[0x1f] <= uVar7) goto LAB_00081c1c;
  }
  else {
    uVar7 = param_1[1];
    if (param_7 <= uVar7) goto LAB_00081c1c;
  }
  iVar4 = FUN_00048f84(param_1 + 0x1f,param_1 + 1,"shift_amount_ <= block_size_");
  if (iVar4 != 0) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/blocker.cc",0x7a);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  uVar7 = param_1[1];
LAB_00081c1c:
  memcpy((void *)param_1[0x1e],param_6,uVar7 << 2);
  FUN_000760d8(param_1 + 6,param_1[4]);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
