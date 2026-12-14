// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、__aeabi_idivmod，操作全局量 DAT_4168ddaa、DAT_4168ddab，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415be79c
// 地址：0x415be79c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415be79c(uint param_1,undefined1 *param_2)

{
  ushort uVar1;
  short sVar2;
  short extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;

  if (param_1 < 0x80) {
    *param_2 = (char)param_1;
    return 1;
  }
  if ((param_1 < 0xd800) || (param_1 - 0xe766 < 0x189a)) {
    iVar3 = (param_1 >> 8) * 6;
    if (((uint)(byte)(&DAT_4168ddaa)[iVar3] <= (param_1 & 0xff)) &&
       (((param_1 & 0xff) <= (uint)(byte)(&DAT_4168ddab)[iVar3] &&
        (uVar1 = *(ushort *)(&DAT_4169c522 + (param_1 - *(ushort *)(&DAT_4168ddac + iVar3)) * 2),
        0x8000 < uVar1)))) goto LAB_415be820;
  }
  else {
    uVar4 = param_1 - 0xe000;
    if (uVar4 < 0x766) {
      if (param_1 < 0xe234) {
        uVar1 = (short)(uVar4 % 0x5e) + -0x555f + (short)(uVar4 / 0x5e) * 0x100;
      }
      else if (param_1 < 0xe4c6) {
        sVar2 = __aeabi_idiv(param_1 - 0xe234,0x5e);
        __aeabi_idivmod(param_1 - 0xe234,0x5e);
        uVar1 = extraout_r1 + -0x75f + sVar2 * 0x100;
      }
      else {
        param_1 = param_1 - 0xe4c6;
        __aeabi_idivmod(param_1,0x60,param_1 * -0x55555555);
        iVar3 = extraout_r1_00 + (param_1 / 0x60) * 0x100;
        uVar4 = iVar3 + 0xa140;
        uVar1 = (ushort)uVar4;
        if (0x7e < (uVar4 & 0xff)) {
          uVar1 = (short)iVar3 + 0xa141;
        }
      }
LAB_415be820:
      param_2[1] = (char)uVar1;
      *param_2 = (char)(uVar1 >> 8);
      return 2;
    }
  }
  *param_2 = 0;
  return 0;
}
