// 功能：实现 BN_mod_word：处理相关业务逻辑；调用 __aeabi_uldivmod、HintPreloadData，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_mod_word
// 地址：0x1c4214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BN_mod_word(BIGNUM *a,ulong w)

{
  ulong uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  ulong extraout_r2_06;
  ulong extraout_r2_07;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  ulong *puVar5;
  bool bVar6;

  if (w == 0) {
    return 0xffffffff;
  }
  iVar2 = a->top;
  uVar4 = iVar2 - 1;
  if ((int)uVar4 < 0) {
    uVar1 = 0;
  }
  else {
    puVar5 = a->d;
    if (iVar2 < 9) {
      uVar1 = 0;
    }
    else {
      puVar3 = puVar5 + iVar2 + 0x3ffffff3;
      uVar1 = 0;
      do {
        uVar4 = uVar4 - 8;
        __aeabi_uldivmod(puVar3[0xc],uVar1,w,0);
        __aeabi_uldivmod(puVar3[0xb],extraout_r2,w,0);
        __aeabi_uldivmod(puVar3[10],extraout_r2_00,w,0);
        __aeabi_uldivmod(puVar3[9],extraout_r2_01,w,0);
        __aeabi_uldivmod(puVar3[8],extraout_r2_02,w,0);
        __aeabi_uldivmod(puVar3[7],extraout_r2_03,w,0);
        __aeabi_uldivmod(puVar3[6],extraout_r2_04,w,0);
        __aeabi_uldivmod(puVar3[5],extraout_r2_05,w,0);
        HintPreloadData(puVar3);
        puVar3 = puVar3 + -8;
        uVar1 = extraout_r2_06;
      } while (uVar4 != (iVar2 - 9U & 7));
    }
    puVar5 = puVar5 + uVar4;
    do {
      __aeabi_uldivmod(*puVar5,uVar1,w,0);
      bVar6 = uVar4 != 0;
      uVar1 = extraout_r2_07;
      uVar4 = uVar4 - 1;
      puVar5 = puVar5 + -1;
    } while (bVar6);
  }
  return uVar1;
}
