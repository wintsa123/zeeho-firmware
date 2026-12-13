// 功能：设置 termiox。
// 名称：set_termiox
// 地址：0xc0556f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_termiox(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_20 [16];

  if (*(int *)(param_1 + 200) == 0) {
    return 0xffffffea;
  }
  puVar5 = auStack_20;
  uVar3 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_20,param_2,0x10);
    puVar5 = auStack_20 + (0x10 - iVar1);
    if (iVar1 == 0) {
      piVar2 = (int *)tty_ldisc_ref(param_1);
      if (piVar2 != (int *)0x0) {
        if ((param_3 << 0x1f < 0) && (*(code **)(*piVar2 + 0x18) != (code *)0x0)) {
          (**(code **)(*piVar2 + 0x18))(param_1);
        }
        tty_ldisc_deref(piVar2);
      }
      if ((param_3 << 0x1e < 0) &&
         (tty_wait_until_sent(param_1,0),
         **(int **)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 4) << 0x1f < 0)) {
        return 0xfffffe00;
      }
      down_write(param_1 + 0x58);
      pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 0x70);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(param_1,auStack_20);
      }
      up_write(param_1 + 0x58);
      return 0;
    }
  }
  else {
    iVar1 = 0x10;
  }
  __memzero(puVar5,iVar1);
  return 0xfffffff2;
}
