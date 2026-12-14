// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::__throw_bad_alloc、FUN_00048f84、FUN_00072600、FUN_00072144，使用字符串 "num_nonzero_coeffs >= 1u"，并访问全局量 LAB_0007fd28，根据条件分支处理。
// 名称：FUN_0007fb3c
// 地址：0x7fb3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007fb3c(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int local_e8;
  int local_e4 [2];
  undefined4 local_dc;
  undefined1 auStack_d8 [180];
  int local_24;

  iVar2 = __stack_chk_guard;
  uVar4 = param_3 * 4 >> 2;
  puVar3 = param_2 + param_3;
  local_24 = __stack_chk_guard;
  param_1[2] = 0;
  *param_1 = param_4;
  param_1[1] = param_5;
  if (uVar4 == 0) {
    iVar2 = param_5;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = (undefined4 *)0x0;
  local_e8 = param_4;
  local_e4[0] = param_3;
  if (uVar4 != 0) {
    if (0x3fffffff < uVar4) goto LAB_0007fd28;
    puVar1 = operator_new(param_3 * 4);
    param_4 = *param_1;
    iVar2 = param_1[1];
  }
  param_1[4] = (int)(puVar1 + param_3);
  param_1[2] = (int)puVar1;
  if (param_2 != puVar3) {
    puVar5 = puVar1;
    puVar6 = param_2;
    do {
      puVar7 = puVar6 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar6;
      }
      puVar5 = puVar5 + 1;
      puVar6 = puVar7;
    } while (puVar3 != puVar7);
    puVar1 = (undefined4 *)((int)puVar1 + ((int)puVar3 - (int)(param_2 + 1) & 0xfffffffcU) + 4);
  }
  param_1[7] = 0;
  uVar4 = param_4 * (local_e4[0] + -1) + iVar2;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar3 = (undefined4 *)0x0;
  param_1[3] = (int)puVar1;
  if (uVar4 == 0) {
    param_1[7] = 0;
  }
  else {
    if (0x3fffffff < uVar4) {
LAB_0007fd28:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar4 * 4);
    puVar3 = puVar1 + uVar4;
    param_1[7] = (int)puVar3;
    param_1[5] = (int)puVar1;
    do {
      uVar4 = uVar4 - 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (uVar4 != 0);
  }
  param_1[6] = (int)puVar3;
  local_dc = 1;
  if ((local_e4[0] == 0) &&
     (iVar2 = FUN_00048f84(local_e4,&local_dc,"num_nonzero_coeffs >= 1u"), iVar2 != 0)) {
    FUN_00072600(auStack_d8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/sparse_fir_filter.cc"
                 ,0x19,iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d8);
  }
  local_dc = 1;
  if ((local_e8 == 0) && (iVar2 = FUN_00048f84(&local_e8,&local_dc,"sparsity >= 1u"), iVar2 != 0)) {
    FUN_00072600(auStack_d8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/sparse_fir_filter.cc"
                 ,0x1a,iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d8);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
