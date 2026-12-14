// 功能：实现 __aeabi_uidiv：处理相关业务逻辑；调用 block、LZCOUNT，操作全局量 UNK_420cf9c0，根据条件分支处理。
// 名称：__aeabi_uidiv
// 地址：0x420cf988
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

uint __aeabi_uidiv(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = 0xffffffff;
    }
    return uVar1 & 0x80000000;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x420cf9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&UNK_420cf9c0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar1;
}
