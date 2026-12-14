// 功能：实现 __umodsi3：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__umodsi3
// 地址：0x420cfeb0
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

uint __umodsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
    if (param_1 != 0) {
      uVar2 = 0xffffffff;
    }
    return uVar2 & 0x80000000;
  }
  uVar2 = 1;
  if (param_1 < param_2) {
    return param_1;
  }
  for (; (param_2 < 0x10000000 && (param_2 < param_1)); param_2 = param_2 << 4) {
    uVar2 = uVar2 << 4;
  }
  for (; (param_2 < 0x80000000 && (param_2 < param_1)); param_2 = param_2 << 1) {
    uVar2 = uVar2 << 1;
  }
  while( true ) {
    uVar1 = 0;
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
    }
    if (param_2 >> 1 <= param_1) {
      param_1 = param_1 - (param_2 >> 1);
      uVar1 = uVar2 >> 1 | uVar2 << 0x1f;
    }
    if (param_2 >> 2 <= param_1) {
      param_1 = param_1 - (param_2 >> 2);
      uVar1 = uVar1 | uVar2 >> 2 | uVar2 << 0x1e;
    }
    if (param_2 >> 3 <= param_1) {
      param_1 = param_1 - (param_2 >> 3);
      uVar1 = uVar1 | uVar2 << 0x1d;
    }
    if ((param_1 == 0) || (uVar2 >> 4 == 0)) break;
    param_2 = param_2 >> 4;
    uVar2 = uVar2 >> 4;
  }
  uVar1 = uVar1 & 0xe0000000;
  if ((uVar1 != 0) && ((uVar2 & 7) != 0)) {
    if ((uVar1 & uVar2 << 0x1d) != 0) {
      param_1 = param_1 + (param_2 >> 3);
    }
    if ((uVar1 & (uVar2 >> 2 | uVar2 << 0x1e)) != 0) {
      param_1 = param_1 + (param_2 >> 2);
    }
    if ((uVar1 & (uVar2 >> 1 | uVar2 << 0x1f)) != 0) {
      param_1 = param_1 + (param_2 >> 1);
    }
  }
  return param_1;
}
