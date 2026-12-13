// 功能：功能未能确认；USB 设备的销毁路径（usb_destroy_configuration），调用 usb_release_interface_cache。
// 名称：usb_destroy_configuration
// 地址：0xc05c48e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_destroy_configuration(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  iVar2 = *(int *)(param_1 + 0x1c0);
  if (iVar2 != 0) {
    iVar6 = *(int *)(param_1 + 0x248);
    if (iVar6 != 0) {
      if (*(char *)(param_1 + 0x1b9) != '\0') {
        iVar2 = 0;
        do {
          iVar7 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          kfree(*(undefined4 *)(iVar6 + iVar7));
          iVar6 = *(int *)(param_1 + 0x248);
        } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1b9));
      }
      kfree(iVar6);
      iVar2 = *(int *)(param_1 + 0x1c0);
      *(undefined4 *)(param_1 + 0x248) = 0;
    }
    if (*(char *)(param_1 + 0x1b9) != '\0') {
      iVar6 = 0;
      while( true ) {
        iVar2 = iVar6 * 0x158 + iVar2;
        iVar7 = 0;
        piVar8 = (int *)(iVar2 + 0xcc);
        kfree(*(undefined4 *)(iVar2 + 0xc));
        uVar4 = (uint)*(byte *)(iVar2 + 4);
        if (uVar4 != 0) {
          do {
            piVar8 = piVar8 + 1;
            piVar3 = (int *)(*piVar8 + 4);
            if (*piVar8 != 0) {
              HintPreloadData(piVar3);
              do {
                ExclusiveAccess(piVar3);
                iVar5 = *piVar3;
                bVar1 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar1);
              *piVar3 = iVar5 + -1;
              if (iVar5 + -1 == 0) {
                usb_release_interface_cache();
              }
              uVar4 = (uint)*(byte *)(iVar2 + 4);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar4);
        }
        iVar6 = iVar6 + 1;
        if ((int)(uint)*(byte *)(param_1 + 0x1b9) <= iVar6) break;
        iVar2 = *(int *)(param_1 + 0x1c0);
      }
      iVar2 = *(int *)(param_1 + 0x1c0);
    }
    kfree(iVar2);
    *(undefined4 *)(param_1 + 0x1c0) = 0;
  }
  return;
}
