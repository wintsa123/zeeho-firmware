// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_bad_alloc、operator_new、FUN_0005468c、FUN_000724d4、std::__ostream_insert<char,std::char_traits<char>>，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，并访问全局量 LAB_000411b4，根据条件分支处理。
// 名称：FUN_00043c24
// 地址：0x43c24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00043c24(int *param_1)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined1 auStack_e4 [4];
  int local_e0 [31];
  undefined4 auStack_64 [14];
  int local_2c;

  iVar5 = *param_1;
  piVar9 = *(int **)(param_1[0xd] + 0x14);
  if (*(code **)(iVar5 + 0x24) == (code *)&LAB_000411b4) {
    uVar4 = param_1[0x14];
  }
  else {
    uVar4 = (**(code **)(iVar5 + 0x24))();
    iVar5 = *param_1;
  }
  if (*(code **)(iVar5 + 0x18) == (code *)&LAB_00041194) {
    iVar5 = param_1[0x38];
  }
  else {
    iVar5 = (**(code **)(iVar5 + 0x18))(param_1);
  }
  local_2c = __stack_chk_guard;
  if (uVar4 == 0) {
    local_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
  }
  else {
    if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_f8 = operator_new(uVar4 * 4);
    local_f0 = local_f8 + uVar4;
    puVar6 = local_f8;
    uVar8 = uVar4;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
      }
      uVar8 = uVar8 - 1;
      puVar6 = puVar6 + 1;
    } while (uVar8 != 0);
    if (0 < (int)uVar4) {
      uVar8 = 0;
      puVar6 = local_f8;
      do {
        piVar1 = operator_new(4);
        *piVar1 = 0;
        iVar2 = FUN_0005468c();
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          FUN_000724d4((ostream *)local_e0,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/noise_suppression_impl.cc"
                       ,0x23);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)local_e0,"Check failed: state_",0x14);
          piVar9 = *(int **)((int)auStack_64 + *(int *)(local_e0[0] + -0xc));
          if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_cast();
          }
          if ((char)piVar9[7] == '\0') {
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*piVar9 + 0x18) != std::ctype<char>::do_widen) {
              (**(code **)(*piVar9 + 0x18))(piVar9,10);
            }
          }
          std::ostream::put((char)(ostream *)local_e0);
          poVar3 = (ostream *)std::ostream::flush();
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
                    /* WARNING: Subroutine does not return */
          FUN_00072144((ostream *)local_e0);
        }
        thunk_FUN_000653b4(iVar2,iVar5);
        puVar11 = (undefined4 *)*puVar6;
        *puVar6 = 0;
        if (puVar11 != (undefined4 *)0x0) {
          FUN_000546b8(*puVar11);
          operator_delete(puVar11);
        }
        uVar8 = uVar8 + 1;
        *puVar6 = piVar1;
        puVar6 = puVar6 + 1;
      } while (uVar8 != uVar4);
    }
  }
  FUN_00073d24(auStack_e4,piVar9[1]);
  puVar12 = (undefined4 *)piVar9[4];
  puVar11 = (undefined4 *)piVar9[5];
  piVar9[6] = (int)local_f0;
  piVar9[4] = (int)local_f8;
  piVar9[5] = (int)local_f0;
  (**(code **)(*piVar9 + 8))(piVar9,piVar9[3]);
  FUN_00073d40(auStack_e4);
  puVar6 = puVar12;
  while (puVar6 != puVar11) {
    puVar10 = puVar6 + 1;
    puVar7 = (undefined4 *)*puVar6;
    puVar6 = puVar10;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_000546b8(*puVar7);
      operator_delete(puVar7);
    }
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
