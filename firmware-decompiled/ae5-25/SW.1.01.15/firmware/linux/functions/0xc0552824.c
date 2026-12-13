// 功能：功能未能确认；终端的检查路径（__tty_check_change.part.0），调用 is_current_pgrp_orphaned、kill_pgrp。
// 名称：__tty_check_change.part.0
// 地址：0xc0552824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __tty_check_change_part_0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_98 [128];

  iVar7 = *(int *)(*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x208) +
                  0x230);
  disableIRQinterrupts();
  iVar6 = *(int *)(param_1 + 0x10c);
  if ((iVar6 == 0) || (iVar7 == *(int *)(param_1 + 0x10c))) {
LAB_c05528c4:
    uVar5 = 0;
  }
  else {
    uVar4 = param_2 - 1;
    iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    if ((int)((*(uint *)(iVar1 + (uVar4 >> 5) * 4 + 0x340) >> (uVar4 & 0x1f)) << 0x1f) < 0) {
LAB_c05528c0:
      if (param_2 != 0x15) goto LAB_c05528c4;
    }
    else {
      if (*(int *)(uVar4 * 0x14 + *(int *)(iVar1 + 0x33c) + 4) == 1) goto LAB_c05528c0;
      iVar1 = is_current_pgrp_orphaned();
      if (iVar1 == 0) {
        kill_pgrp(iVar7,param_2,1);
        disableIRQinterrupts();
        *(uint *)((uint)(auStack_98 + 0x80) & 0xffffe000) =
             *(uint *)((uint)(auStack_98 + 0x80) & 0xffffe000) | 1;
        uVar5 = 0xfffffe00;
        goto LAB_c05528b8;
      }
    }
    uVar5 = 0xfffffffb;
  }
LAB_c05528b8:
  if (iVar6 == 0) {
    if (param_1 == 0) {
      puVar2 = &DAT_c07556d8;
      pcVar3 = "NULL tty";
    }
    else {
      if (*(int *)(param_1 + 0xc) == 0) {
        puVar2 = &DAT_c07556d8;
      }
      else {
        puVar2 = *(undefined1 **)(*(int *)(param_1 + 0xc) + 0x14);
      }
      pcVar3 = (char *)(param_1 + 0xcc);
    }
    printk(&DAT_c07641b8,puVar2,pcVar3,param_2);
  }
  return uVar5;
}
