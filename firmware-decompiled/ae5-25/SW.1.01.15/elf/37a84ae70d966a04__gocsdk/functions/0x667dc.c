// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cc94、FUN_0007c918、FUN_00087e38、memcpy、FUN_0007c6f0，操作全局量 DAT_00094d24，根据条件分支处理，包含循环遍历。
// 名称：FUN_000667dc
// 地址：0x667dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000667dc(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 local_870 [16];
  undefined1 auStack_860 [1056];
  undefined1 auStack_440 [1044];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x12a0) == 0) {
    (*WebRtcNsx_PrepareSpectrum)(param_1,auStack_860);
    uVar2 = FUN_0007cc94(*(undefined4 *)(param_1 + 0x3544),auStack_860,auStack_440);
    (*WebRtcNsx_Denormalize)(param_1,auStack_440,uVar2);
    if (((*(int *)(param_1 + 0xc40) == 1) && (200 < *(int *)(param_1 + 0x15ac))) &&
       (0 < *(int *)(param_1 + 0x3538))) {
      uVar3 = FUN_0007c918(param_1 + 0x3138,*(undefined4 *)(param_1 + 0xc28),local_870);
      if ((uVar3 & 0x7f800000) == 0) {
        uVar5 = 8 - *(int *)(param_1 + 0x353c);
        if ((int)uVar5 < 0) {
          iVar7 = *(int *)(param_1 + 0x3538);
          uVar3 = (int)uVar3 >> (*(int *)(param_1 + 0x353c) - 8U & 0xff);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x3538);
          uVar3 = uVar3 << (uVar5 & 0xff);
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x3538) >> (8U - *(int *)(param_1 + 0x353c) & 0xff);
        *(int *)(param_1 + 0x3538) = iVar7;
      }
      sVar1 = FUN_00087e38(uVar3 + iVar7 / 2);
      uVar3 = (int)sVar1 & ~((int)sVar1 >> 0x1f);
      if (0xff < (int)uVar3) {
        uVar3 = 0x100;
      }
      sVar1 = (short)((int)*(short *)(&DAT_00094d24 + uVar3 * 2) *
                      (0x4000 - *(short *)(param_1 + 0x15aa)) >> 0xe) +
              (short)((int)*(short *)(param_1 + 0x15aa) *
                      (int)*(short *)(*(int *)(param_1 + 0x510) + uVar3 * 2) >> 0xe);
    }
    else {
      sVar1 = 0x2000;
    }
    (*WebRtcNsx_SynthesisUpdate)(param_1,param_2,(int)sVar1);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x3134);
    if (iVar7 != 0) {
      puVar4 = (undefined2 *)(param_2 + -2);
      puVar6 = (undefined2 *)(param_1 + 0x206);
      do {
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar6;
      } while (puVar6 != (undefined2 *)(param_1 + (iVar7 + 0x103) * 2));
    }
    memcpy((void *)(param_1 + 0x208),(void *)(param_1 + (iVar7 + 0x104) * 2),
           (*(int *)(param_1 + 0xc28) - iVar7) * 2);
    FUN_0007c6f0(param_1 + (*(int *)(param_1 + 0xc28) + 0x104) * 2 + *(int *)(param_1 + 0x3134) * -2
                );
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
