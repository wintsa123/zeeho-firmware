// 功能：盲文键盘输入：在终端模式下累计 Braille 点键，处理 300ms 组合超时、点阵提交与释放，非盲文模式时打印按键映射信息。
// 名称：k_brl
// 地址：0xc055d63c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc055d6f2) */
/* WARNING: Removing unreachable block (ram,0xc055d72a) */
/* WARNING: Removing unreachable block (ram,0xc055d700) */
/* WARNING: Removing unreachable block (ram,0xc055d682) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void k_brl(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;

  bVar2 = *(byte *)(DAT_c081dc24 + 3) & 0x70;
  if (bVar2 == 0x30) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        k_unicode_part_0(param_1,0x2800,0,param_4);
        return;
      }
    }
    else if (param_2 < 9) {
      if (param_3 == 0) {
        _DAT_c084850c = 1 << (param_2 - 1 & 0xff) | _DAT_c084850c;
      }
      else {
        if ((_DAT_c0848510 == 0) ||
           (iVar1 = __msecs_to_jiffies(300), _DAT_c0848514 + 30000 + iVar1 < 0)) {
          _DAT_c0848514 = -30000;
          _DAT_c0848510 = _DAT_c084850c;
        }
        uVar3 = _DAT_c084850c & ~(1 << (param_2 - 1 & 0xff));
        _DAT_c084850c = uVar3;
        if ((uVar3 == 0) && (_DAT_c0848510 != 0)) {
          k_brlcommit_constprop_0(param_1);
          _DAT_c0848510 = uVar3;
          return;
        }
      }
    }
  }
  else if (param_3 == 0) {
    printk(&DAT_c0764d78,bVar2,0,param_4);
    return;
  }
  return;
}
