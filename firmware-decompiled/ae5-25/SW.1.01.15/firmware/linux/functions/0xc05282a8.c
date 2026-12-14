// 功能：计算块设备的最后一个逻辑扇区号（总扇区数/512 - 1），涉及 64 位除法。
// 名称：last_lba
// 地址：0xc05282a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 last_lba(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = 0x200;
  iVar4 = *(int *)(iVar2 + 0x34);
  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
  if ((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0x314), iVar1 == 0)) {
    iVar1 = 0x200;
  }
  if (iVar4 == 0) {
    iVar2 = __udivsi3(*(undefined4 *)(iVar2 + 0x30),iVar1);
    iVar1 = 0;
  }
  else {
    __do_div64(*(undefined4 *)(iVar2 + 0x30),iVar4,iVar4,iVar4,param_4);
    iVar2 = extraout_r2;
    iVar1 = extraout_r3;
  }
  return CONCAT44(iVar1 + -1 + (uint)(iVar2 != 0),iVar2 + -1);
}
