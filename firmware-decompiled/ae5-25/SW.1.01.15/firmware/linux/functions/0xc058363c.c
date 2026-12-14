// 功能：在设备日志前附加 SUBSYSTEM= 与 DEVICE= 标识后交给 vprintk_emit 输出，并防止名称超长。
// 名称：dev_vprintk_emit
// 地址：0xc058363c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_vprintk_emit(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uchar param3;
  undefined4 *puVar5;
  undefined1 *puVar6;
  char *param4;
  char *param3_00;
  uint param4_00;
  char acStack_a8 [132];

  if (*(undefined4 **)(param_2 + 0x120) == (undefined4 *)0x0) {
    if (*(undefined4 **)(param_2 + 0x40) == (undefined4 *)0x0) goto LAB_c05836ea;
    param3_00 = (char *)**(undefined4 **)(param_2 + 0x40);
  }
  else {
    param3_00 = (char *)**(undefined4 **)(param_2 + 0x120);
  }
  uVar1 = snprintf(acStack_a8,0x80,"SUBSYSTEM=%s",param3_00);
  if (uVar1 < 0x80) {
    uVar4 = *(uint *)(param_2 + 0x100);
    param4_00 = uVar4 >> 0x14;
    if (param4_00 == 0) {
      iVar2 = strcmp(param3_00,"net");
      if (iVar2 == 0) {
        iVar2 = snprintf(acStack_a8 + uVar1 + 1,0x7f - uVar1,"DEVICE=n%u",
                         *(uint *)(param_2 + -0x208));
        uVar1 = iVar2 + uVar1 + 1;
      }
      else {
        param4 = *(char **)(param_2 + 0x2c);
        iVar2 = uVar1 + 1;
        if (param4 == (char *)0x0) {
          param4 = *(char **)(param_2 + 8);
        }
        iVar3 = snprintf(acStack_a8 + iVar2,0x80 - iVar2,"DEVICE=+%s:%s",param3_00,param4);
        uVar1 = iVar3 + iVar2;
      }
    }
    else {
      iVar2 = strcmp(param3_00,"block");
      if (iVar2 == 0) {
        param3 = 'b';
      }
      else {
        param3 = 'c';
      }
      iVar2 = snprintf(acStack_a8 + uVar1 + 1,0x7f - uVar1,"DEVICE=%c%u:%u",param3,param4_00,
                       uVar4 & 0xfffff);
      uVar1 = iVar2 + uVar1 + 1;
    }
    if (uVar1 < 0x80) goto LAB_c05836ea;
  }
  puVar5 = *(undefined4 **)(param_2 + 0x44);
  if (((puVar5 == (undefined4 *)0x0) &&
      (puVar5 = *(undefined4 **)(param_2 + 0x40), puVar5 == (undefined4 *)0x0)) &&
     (puVar5 = *(undefined4 **)(param_2 + 0x120), puVar5 == (undefined4 *)0x0)) {
    puVar6 = &DAT_c07556d8;
  }
  else {
    puVar6 = (undefined1 *)*puVar5;
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 8);
  }
  warn_slowpath_fmt("drivers/base/core.c",0x8cb,"%s %s: device/subsystem name too long",puVar6,iVar2
                   );
LAB_c05836ea:
  vprintk_emit(0,param_1);
  return;
}
