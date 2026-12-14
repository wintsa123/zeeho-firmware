// 功能：实现 __divsi3：处理相关业务逻辑；调用 block、LZCOUNT，操作全局量 UNK_420cfc48，根据条件分支处理。
// 名称：__divsi3
// 地址：0x420cfc00
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420cf8e6) */
/* WARNING: Removing unreachable block (ram,0x420cf8ee) */
/* WARNING: Removing unreachable block (ram,0x420cf8f0) */
/* WARNING: Removing unreachable block (ram,0x420cf8f6) */
/* WARNING: Removing unreachable block (ram,0x420cf8fa) */
/* WARNING: Removing unreachable block (ram,0x420cf906) */
/* WARNING: Removing unreachable block (ram,0x420cf908) */
/* WARNING: Removing unreachable block (ram,0x420cf90e) */
/* WARNING: Removing unreachable block (ram,0x420cf838) */
/* WARNING: Removing unreachable block (ram,0x420cf842) */
/* WARNING: Removing unreachable block (ram,0x420cf846) */
/* WARNING: Removing unreachable block (ram,0x420cf886) */
/* WARNING: Removing unreachable block (ram,0x420cf890) */
/* WARNING: Removing unreachable block (ram,0x420cf892) */
/* WARNING: Removing unreachable block (ram,0x420cf89e) */
/* WARNING: Removing unreachable block (ram,0x420cf8a2) */
/* WARNING: Removing unreachable block (ram,0x420cf8a8) */
/* WARNING: Removing unreachable block (ram,0x420cf848) */
/* WARNING: Removing unreachable block (ram,0x420cf862) */
/* WARNING: Removing unreachable block (ram,0x420cf86a) */
/* WARNING: Removing unreachable block (ram,0x420cf876) */
/* WARNING: Removing unreachable block (ram,0x420cf880) */
/* WARNING: Removing unreachable block (ram,0x420cf884) */
/* WARNING: Removing unreachable block (ram,0x420cf8b2) */
/* WARNING: Removing unreachable block (ram,0x420cf970) */
/* WARNING: Removing unreachable block (ram,0x420cf8b4) */
/* WARNING: Removing unreachable block (ram,0x420cf8c0) */
/* WARNING: Removing unreachable block (ram,0x420cf8e0) */
/* WARNING: Removing unreachable block (ram,0x420cf8e4) */
/* WARNING: Removing unreachable block (ram,0x420cf8ba) */

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (param_2 == 0) {
    bVar4 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0;
    }
    if (bVar4) {
      param_1 = 0x80000000;
    }
    return param_1 & 0x80000000;
  }
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x420cfc40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_420cfc48 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}
