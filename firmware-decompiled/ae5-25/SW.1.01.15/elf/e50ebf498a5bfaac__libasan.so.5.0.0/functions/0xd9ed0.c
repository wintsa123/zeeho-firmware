// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e6ef0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_0015ae8a，根据条件分支处理。
// 名称：FUN_000d9ed0
// 地址：0xd9ed0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d9ed0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (DAT_0015ae8a == '\0') {
    uVar4 = (param_1 >> 3) + 0x20000000;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
      iVar3 = (param_1 + param_2 >> 3) + 0x20000000;
      uVar4 = -DAT_00187970 & uVar4;
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
    }
    else {
      uVar4 = -DAT_00187970 & uVar4;
      iVar3 = (param_1 + param_2 >> 3) + 0x20000000;
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    iVar3 = (iVar3 + (DAT_00187970 - 1) & -DAT_00187970) - 1;
    if (DAT_00189984 != 0) {
      FUN_000e6ef0("protect_shadow_gap=0: not protecting shadow gap, allocating gap\'s shadow\n|| `[%p, %p]` || ShadowGap\'s shadow ||\n"
                   ,uVar4,iVar3);
    }
    FUN_000d9df0(uVar4,iVar3,"unprotected gap shadow");
    return;
  }
  uVar4 = FUN_000e6464(param_1,param_2,"shadow gap");
  if (uVar4 != param_1) {
    if (param_1 != 0) {
LAB_000d9faa:
      FUN_000e6f10(
                  "ERROR: Failed to protect the shadow gap. ASan cannot proceed correctly. ABORTING.\n"
                  );
      FUN_000e59e0();
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar1 = thunk_FUN_000e44b8();
    uVar4 = 0;
    do {
      if (param_2 <= uVar1 || 0x3ffff < uVar4) goto LAB_000d9faa;
      uVar4 = uVar4 + uVar1;
      param_2 = param_2 - uVar1;
      uVar2 = FUN_000e6464(uVar4,param_2,"shadow gap");
    } while (uVar2 != uVar4);
  }
  return;
}
