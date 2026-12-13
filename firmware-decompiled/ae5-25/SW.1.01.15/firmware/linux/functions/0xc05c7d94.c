// 功能：解析 usbdevfs_streams。
// 名称：parse_usbdevfs_streams
// 地址：0xc05c7d94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint parse_usbdevfs_streams
               (int param_1,int param_2,int *param_3,int *param_4,int *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_38 [4];
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;

  piStack_34 = param_3;
  piStack_2c = param_4;
  iVar1 = __get_user_4(param_2,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
  if ((iVar1 == 0) &&
     (iStack_30 = extraout_r2,
     iVar1 = __get_user_4(param_2 + 4,*(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1),
     iVar1 == 0)) {
    if ((extraout_r2_00 - 1U < 0x1e) && ((piStack_34 == (int *)0x0 || (iStack_30 - 2U < 0xffff)))) {
      iVar1 = __kmalloc(extraout_r2_00 << 2,0x24000c0);
      if (iVar1 != 0) {
        iVar7 = 0;
        piVar5 = (int *)(iVar1 + -4);
        piVar6 = (int *)0x0;
LAB_c05c7e24:
        do {
          iVar2 = __get_user_1(param_2 + 8 + iVar7,
                               *(int *)(((uint)auStack_38 & 0xffffe000) + 8) + -1);
          if (iVar2 != 0) {
            uVar4 = 0xfffffff2;
            goto LAB_c05c7ea2;
          }
          if ((int)(extraout_r2_01 << 0x18) < 0) {
            iVar2 = (extraout_r2_01 & 0xf) + 0x72;
          }
          else {
            iVar2 = (extraout_r2_01 & 0xf) + 0x82;
          }
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar2 * 4);
          piVar5 = piVar5 + 1;
          *piVar5 = iVar2;
          if (iVar2 == 0) {
LAB_c05c7e9e:
            uVar4 = 0xffffffea;
LAB_c05c7ea2:
            piStack_34 = (int *)uVar4;
            kfree(iVar1);
            return (uint)piStack_34;
          }
          uVar3 = findintfep();
          uVar4 = uVar3;
          if ((int)uVar3 < 0) goto LAB_c05c7ea2;
          if (iVar7 == 0) {
            uVar4 = checkintf(param_1);
            if ((int)uVar4 < 0) goto LAB_c05c7ea2;
            piVar6 = (int *)usb_ifnum_to_if(*(undefined4 *)(param_1 + 8),uVar3);
            iVar7 = 1;
            if (extraout_r2_00 == 1) goto LAB_c05c7e7c;
            goto LAB_c05c7e24;
          }
          if (*(byte *)(*piVar6 + 2) != uVar3) goto LAB_c05c7e9e;
          iVar7 = iVar7 + 1;
          if (extraout_r2_00 == iVar7) {
LAB_c05c7e7c:
            if (piStack_34 != (int *)0x0) {
              *piStack_34 = iStack_30;
            }
            *piStack_2c = extraout_r2_00;
            *param_5 = iVar1;
            *param_6 = piVar6;
            return 0;
          }
        } while( true );
      }
      uVar4 = 0xfffffff4;
    }
    else {
      uVar4 = 0xffffffea;
    }
  }
  else {
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
