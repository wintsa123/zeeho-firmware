// 功能：功能未能确认；背光的保存路径（backlight_duty_store），调用 simple_strtoul、queue_work_on、hal_pwm_set_duty。
// 名称：backlight_duty_store
// 地址：0xc0594b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int backlight_duty_store(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uStack_28;

  uStack_28 = param_4;
  uVar4 = param_4 + 7U & 0xfffffff8;
  iVar3 = -uVar4;
  if (param_4 != 0) {
    iVar5 = 0;
    pcVar6 = (char *)(param_3 + -1);
    pcVar7 = (char *)(param_3 + param_4 + -1);
    iVar8 = 0;
    do {
      while( true ) {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
        if (cVar1 == '\n') {
          *(undefined1 *)((int)&uStack_28 + iVar5 + iVar3) = 0;
          uVar2 = simple_strtoul((int)&uStack_28 + iVar3);
          *(undefined1 *)((int)&uStack_28 + iVar8 + uVar4 * -2) = uVar2;
          iVar8 = iVar8 + 1;
          goto LAB_c0594bf0;
        }
        if (cVar1 != ' ') break;
        *(undefined1 *)((int)&uStack_28 + iVar5 + iVar3) = 0;
        uVar2 = simple_strtoul((int)&uStack_28 + iVar3,0,10);
        iVar5 = 0;
        *(undefined1 *)((int)&uStack_28 + iVar8 + uVar4 * -2) = uVar2;
        iVar8 = iVar8 + 1;
        if (pcVar6 == pcVar7) goto LAB_c0594bf0;
      }
      *(char *)((int)&uStack_28 + iVar5 + iVar3) = cVar1;
      iVar5 = iVar5 + 1;
    } while (pcVar6 != pcVar7);
LAB_c0594bf0:
    if (*(int *)(_DAT_c0849870 + 0x60) != 0) {
      if (iVar8 < 1) goto LAB_c0594c0a;
      iVar3 = 0;
      do {
        iVar5 = iVar3 + 1;
        printk("[als308]: val[%d] = %d\n",iVar3,
               *(undefined1 *)((int)&uStack_28 + iVar3 + uVar4 * -2));
        iVar3 = iVar5;
      } while (iVar8 != iVar5);
    }
    if ((1 < iVar8) && (*(char *)((int)&uStack_28 + uVar4 * -2 + 1) != '\0')) {
      iVar3 = _DAT_c0849870 + 0xc;
      *(uint *)(_DAT_c0849870 + 0x70) = (uint)*(byte *)((int)&uStack_28 + uVar4 * -2);
      queue_work_on(1,0,iVar3);
      return param_4;
    }
  }
LAB_c0594c0a:
  hal_pwm_set_duty(0,*(undefined1 *)((int)&uStack_28 + uVar4 * -2));
  return param_4;
}
