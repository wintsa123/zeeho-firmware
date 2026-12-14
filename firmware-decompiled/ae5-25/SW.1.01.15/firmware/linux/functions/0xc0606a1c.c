// 功能：向 HID 总线添加设备：校验设备参数，命中忽略列表则跳过，设置设备类型与电源管理后 device_add 注册，失败打印错误并清理。
// 名称：hid_add_device
// 地址：0xc0606a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_add_device(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_2c [5];
  byte bStack_27;

  if (param_1[0x372] << 0x1f < 0) {
    warn_slowpath_null("drivers/hid/hid-core.c",0xab2);
    return -0x10;
  }
  if ((-1 < param_1[0x374] << 1) &&
     ((param_1[0x374] << 0x1d < 0 || (iVar2 = hid_ignore_part_0(), iVar2 != 0)))) {
    return -0x13;
  }
  if (*(int *)(param_1[0x371] + 0x20) == 0) {
    dev_err(param_1 + 0x322,"transport driver missing .raw_request()\n");
    return -0x16;
  }
  iVar2 = (**(code **)(param_1[0x371] + 0x14))(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return -0x13;
  }
  if (_DAT_c084b0ac != 0) {
    *(undefined2 *)((int)param_1 + 0x22) = 1;
    goto LAB_c0606a74;
  }
  if (*(short *)((int)param_1 + 0x22) != 0) goto LAB_c0606a74;
  psVar4 = (short *)&DAT_c06f4b7c;
  do {
    uVar6 = hid_match_one_id(param_1,psVar4);
    if ((int)uVar6 != 0) goto LAB_c0606a74;
    psVar4 = (short *)((int)((ulonglong)uVar6 >> 0x20) + 0x10);
  } while (*psVar4 != 0);
  iVar5 = iVar2 + param_1[1];
  iVar3 = vzalloc(0x1b0f8);
  if (iVar3 == 0) {
    dev_warn(param_1 + 0x322,"bad device descriptor (%d)\n",0xfffffff4);
    goto LAB_c0606a74;
  }
  *(int **)(iVar3 + 0x1b0f0) = param_1;
  *(undefined2 *)((int)param_1 + 0x22) = 1;
  while( true ) {
    iVar2 = fetch_item(iVar2,iVar5,auStack_2c);
    if (iVar2 == 0) break;
    (*(code *)(&PTR_hid_scan_main_1_c06f4b58)[bStack_27])(iVar3,auStack_2c);
  }
  if (((int)(*(uint *)(iVar3 + 0x1b0f4) << 0x1f) < 0) && (*(short *)((int)param_1 + 0x22) == 2)) {
    *(undefined2 *)((int)param_1 + 0x22) = 4;
    if (param_1[9] == 0x56a) {
LAB_c0606bca:
      *(undefined2 *)((int)param_1 + 0x22) = 0x101;
    }
  }
  else {
    if (param_1[9] == 0x56a) goto LAB_c0606bca;
    if (((param_1[9] == 0x6cb) && (*(short *)((int)param_1 + 0x22) == 1)) &&
       ((*(uint *)(iVar3 + 0x1b0f4) & 6) == 6)) {
      *(undefined2 *)((int)param_1 + 0x22) = 0x100;
    }
  }
  vfree(iVar3);
LAB_c0606a74:
  HintPreloadData(0xc084b0b0);
  do {
    ExclusiveAccess(0xc084b0b0);
    iVar2 = _DAT_c084b0b0 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc084b0b0);
  } while (!bVar1);
  _DAT_c084b0b0 = iVar2;
  dev_set_name(param_1 + 0x322,"%04X:%04X:%04X.%04X",(short)param_1[8],param_1[9],param_1[10],iVar2)
  ;
  iVar2 = param_1[0x32d];
  if (iVar2 == 0) {
    iVar2 = param_1[0x324];
  }
  hid_debug_register(param_1,iVar2);
  iVar2 = device_add(param_1 + 0x322);
  if (iVar2 == 0) {
    param_1[0x372] = param_1[0x372] | 1;
    return 0;
  }
  hid_debug_unregister(param_1);
  return iVar2;
}
