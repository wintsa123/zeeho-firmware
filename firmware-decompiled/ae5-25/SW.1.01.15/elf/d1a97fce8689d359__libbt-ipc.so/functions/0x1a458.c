// 功能：实现 BTSrv_getBondedDeviceByIndex：查询、读取或获取所需数据；调用 is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock、pthread_mutex_unlock，使用字符串 "goc-ipc"，并访问全局量 LAB_0001a480，根据条件分支处理。
// 名称：BTSrv_getBondedDeviceByIndex
// 地址：0x1a458
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getBondedDeviceByIndex(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (0x14 < param_1) {
      uVar3 = 3;
      goto LAB_0001a480;
    }
  }
  else {
    __android_log_print(4,"goc-ipc","%s idx=%d ","BTSrv_getBondedDeviceByIndex",param_1);
    if (0x14 < param_1) {
      uVar3 = 3;
      goto LAB_0001a480;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    iVar2 = param_1 * 0x2c8;
    __android_log_print(4,"goc-ipc","%s-%02X:%02X:%02X:%02X:%02X:%02X connState:%x",iVar2 + 0x4d3b6,
                        paired_devices[iVar2],paired_devices[iVar2 + 1],paired_devices[iVar2 + 2],
                        paired_devices[iVar2 + 3],paired_devices[iVar2 + 4],
                        paired_devices[iVar2 + 5],*(undefined4 *)(paired_devices + iVar2 + 0x2c));
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc-ipc","%s input para is null","BTSrv_getBondedDeviceByIndex");
    }
  }
  else {
    puVar7 = (undefined4 *)(paired_devices + param_1 * 0x2c8);
    do {
      uVar3 = *puVar7;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      puVar8 = puVar7 + 4;
      puVar7 = puVar7 + 4;
      *param_2 = uVar3;
      param_2[1] = uVar4;
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      param_2 = param_2 + 4;
    } while (puVar8 != (undefined4 *)(paired_devices + param_1 * 0x2c8 + 0x30));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  uVar3 = 0;
LAB_0001a480:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
