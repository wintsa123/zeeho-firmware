// 功能：功能未能确认；SCSI的分配路径（scsi_alloc_target），调用 scsi_is_host_device、__kmalloc、device_initialize。
// 名称：scsi_alloc_target
// 地址：0xc059b820
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_alloc_target(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;

  piVar6 = param_1;
  do {
    iVar2 = scsi_is_host_device(piVar6);
    if (iVar2 != 0) {
      piVar8 = piVar6 + -0x4c;
      break;
    }
    piVar6 = (int *)*piVar6;
    piVar8 = (int *)0x0;
  } while (piVar6 != (int *)0x0);
  iVar2 = __kmalloc(*(int *)(piVar8[0x14] + 0x9c) + 0x180,0x24080c0);
  if (iVar2 == 0) {
    printk(&DAT_c076b39c,"scsi_alloc_target");
    return 0;
  }
  iVar7 = iVar2 + 0x18;
  device_initialize(iVar7);
  *(undefined4 *)(iVar2 + 0x150) = 1;
  uVar3 = get_device(param_1);
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  iVar5 = iVar2 + 4;
  dev_set_name(iVar7,"target%d:%d:%d",piVar8[0x29],param_2,param_3);
  *(int *)(iVar2 + 4) = iVar5;
  *(undefined **)(iVar2 + 0x58) = &DAT_c08224c8;
  *(undefined **)(iVar2 + 0x48) = &DAT_c0822420;
  *(undefined4 *)(iVar2 + 0x174) = 1;
  *(int *)(iVar2 + 0x158) = param_3;
  *(int *)(iVar2 + 0x154) = param_2;
  *(int *)(iVar2 + 8) = iVar5;
  *(undefined4 *)(iVar2 + 0x168) = 0;
  *(int *)(iVar2 + 0xc) = iVar2 + 0xc;
  *(int *)(iVar2 + 0x10) = iVar2 + 0xc;
  *(undefined1 *)(iVar2 + 0x170) = 3;
  *(undefined4 *)(iVar2 + 0x16c) = 3;
  do {
    disableIRQinterrupts();
    piVar6 = param_1;
    do {
      iVar4 = scsi_is_host_device(piVar6);
      if (iVar4 != 0) {
        piVar9 = piVar6 + -0x4c;
        break;
      }
      piVar6 = (int *)*piVar6;
      piVar9 = (int *)0x0;
    } while (piVar6 != (int *)0x0);
    piVar6 = (int *)piVar9[2];
    while( true ) {
      if (piVar9 + 2 == piVar6) goto LAB_c059b966;
      if ((param_3 == piVar6[0x55]) && (param_2 == piVar6[0x54])) break;
      piVar6 = (int *)*piVar6;
    }
    if (piVar6 + -1 == (int *)0x0) {
LAB_c059b966:
      piVar6 = (int *)piVar8[3];
      piVar8[3] = iVar5;
      *(int **)(iVar2 + 4) = piVar8 + 2;
      *(int **)(iVar2 + 8) = piVar6;
      *piVar6 = iVar5;
      transport_setup_device(iVar7);
      if ((*(code **)(piVar8[0x13] + 0x3c) == (code *)0x0) ||
         (iVar5 = (**(code **)(piVar8[0x13] + 0x3c))(iVar2), iVar5 == 0)) {
        get_device(iVar7);
        return iVar2;
      }
      dev_printk(&DAT_c07552e8,iVar7,"target allocation failed, error %d\n",iVar5);
      scsi_target_destroy(iVar2);
      return 0;
    }
    get_device(piVar6 + 5);
    piVar9 = piVar6 + 0x53;
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar4 = *piVar9;
      if (iVar4 == 0) goto LAB_c059b952;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + 1;
LAB_c059b952:
    if (iVar4 != 0) {
      put_device(iVar7);
      return (int)(piVar6 + -1);
    }
    put_device(piVar6 + 5);
    msleep(1);
  } while( true );
}
