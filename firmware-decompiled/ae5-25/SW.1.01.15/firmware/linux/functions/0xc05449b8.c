// 功能：计算用户空间字符串长度（最多 count 字节）：用字对齐的 __get_user_4 读取并检测 NUL，返回含终止符的长度；地址不可访问或 count 为 0 时返回 0。
// 名称：strnlen_user
// 地址：0xc05449b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int strnlen_user(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  uint extraout_r12;
  uint uVar6;
  uint extraout_r12_00;
  undefined1 auStack_98 [128];

  if (0 < (int)param_2) {
    uVar2 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
    uVar3 = uVar2;
    if (uVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    if (param_1 < uVar3) {
      uVar5 = param_1 & 3;
      uVar6 = uVar3 - param_1;
      if (param_2 <= uVar3 - param_1) {
        uVar6 = param_2;
      }
      iVar1 = __get_user_4(param_1 & 0xfffffffc,uVar2 - 1);
      if (iVar1 == 0) {
        uVar4 = uVar6 + (uVar5 - 1) & 0xfffffffc;
        uVar2 = extraout_r2 | (1 << (uVar5 << 3)) - 1U;
        uVar6 = (uint)(auStack_98 + 0x80) & extraout_r12;
        uVar3 = 0;
        while( true ) {
          uVar2 = uVar2 + 0xfefefeff & ~uVar2 & 0x80808080;
          if (uVar2 != 0) {
            return uVar3 + (1 - uVar5) + (0x20 - LZCOUNT((uVar2 - 1 & ~uVar2) >> 7) >> 3);
          }
          if (uVar4 == uVar3) break;
          iVar1 = __get_user_4((param_1 & 0xfffffffc) + uVar3 + 4,*(int *)(uVar6 + 8) + -1);
          if (iVar1 != 0) {
            return 0;
          }
          uVar2 = extraout_r2_00;
          uVar6 = extraout_r12_00;
          uVar3 = extraout_r3;
        }
        if (param_2 <= (uVar4 + 4) - uVar5) {
          return param_2 + 1;
        }
      }
    }
  }
  return 0;
}
