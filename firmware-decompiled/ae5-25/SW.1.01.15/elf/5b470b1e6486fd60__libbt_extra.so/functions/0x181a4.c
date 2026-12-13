// 功能：功能未能确认；可见返回表达式 uVar4 & 0xffff。
// 名称：fix_sqrt
// 地址：0x181a4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

uint fix_sqrt(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = 0x10;
  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar4 = uVar3 * 2;
    uVar3 = uVar3 * 4 + 1;
    uVar2 = (param_1 >> 0x1e) + uVar2 * 4;
    param_1 = param_1 << 2;
    if (uVar3 <= uVar2) {
      uVar2 = uVar2 - uVar3;
      uVar4 = uVar4 + 1;
    }
    iVar1 = iVar1 + -1;
    uVar3 = uVar4;
  } while (iVar1 != 0);
  return uVar4 & 0xffff;
}
