// 功能：功能未能确认；可见对 __do_div64、__udivsi3 的调用。
// 名称：__fragmentation_index
// 地址：0xc04744e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fragmentation_index(uint param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r2;
  uint extraout_r2_00;
  int iVar2;
  int extraout_r3;
  uint uVar3;

  uVar3 = param_2[1];
  if (uVar3 == 0) {
    return 0;
  }
  if (param_2[2] != 0) {
    return -1000;
  }
  uVar1 = (uint)((ulonglong)*param_2 * 1000);
  iVar2 = (int)((ulonglong)*param_2 * 1000 >> 0x20);
  if (iVar2 == 0) {
    uVar1 = uVar1 >> (param_1 & 0xff);
    iVar2 = 0;
  }
  else {
    __do_div64(uVar1,iVar2,uVar1,iVar2,param_4);
    iVar2 = extraout_r3;
    uVar1 = extraout_r2_00;
  }
  if (iVar2 + (uint)(0xfffffc17 < uVar1) == 0) {
    iVar2 = __udivsi3(uVar1 + 1000,uVar3);
  }
  else {
    __do_div64(uVar1 + 1000);
    iVar2 = extraout_r2;
  }
  return 1000 - iVar2;
}
