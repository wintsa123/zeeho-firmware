// 功能：按 usb_device_id 表检测设备 quirks：遍历表项调用 usb_match_one_id，命中时累加 quirk 位并返回。
// 名称：__usb_detect_quirks
// 地址：0xc05ca7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __usb_detect_quirks(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;

  if (*param_2 == 0) {
    return 0;
  }
  uVar7 = 0;
  do {
    iVar2 = usb_match_device(param_1,param_2);
    if (iVar2 == 0) {
LAB_c05ca7f6:
      uVar1 = param_2[0xc];
    }
    else {
      if ((*param_2 & 0x380) == 0) {
LAB_c05ca7f0:
        uVar7 = uVar7 | *(uint *)(param_2 + 10);
        goto LAB_c05ca7f6;
      }
      uVar4 = (uint)*(byte *)(param_1 + 0x1b9);
      if (uVar4 == 0) goto LAB_c05ca7f6;
      uVar6 = 0;
      do {
        iVar2 = uVar6 * 0x158 + *(int *)(param_1 + 0x1c0);
        uVar5 = (uint)*(byte *)(iVar2 + 4);
        if (uVar5 != 0) {
          piVar8 = (int *)(iVar2 + 0xcc);
          uVar4 = 0;
          do {
            piVar8 = piVar8 + 1;
            if (*(int *)*piVar8 != 0) {
              iVar3 = usb_match_one_id_intf(param_1,(int *)*piVar8 + 2,param_2,uVar5,param_4);
              if (iVar3 != 0) goto LAB_c05ca7f0;
              uVar5 = (uint)*(byte *)(iVar2 + 4);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar5);
          uVar4 = (uint)*(byte *)(param_1 + 0x1b9);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
      uVar1 = param_2[0xc];
    }
    param_2 = param_2 + 0xc;
    if (uVar1 == 0) {
      return uVar7;
    }
  } while( true );
}
