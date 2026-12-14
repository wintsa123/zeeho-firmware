// 功能：实现 dm_sm_ulp_update_pairing_info：设置、写入或发送数据；调用 FUN_0025dcec、tbdaddr_is_static、FUN_0025dd60、dm_sm_remove_device、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_ulp_update_pairing_info
// 地址：0x25e640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_ulp_update_pairing_info(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0025dcec(param_1 + 4);
  iVar4 = *piVar2;
  if (((*(char *)(param_1 + 0x2c) == '\0') &&
      ((*(short *)(param_1 + 0x36) != 0 || *(char *)(param_1 + 0x34) != '\0') ||
       *(int *)(param_1 + 0x30) != 0)) || (iVar3 = tbdaddr_is_static(param_1 + 0x2c), iVar3 != 0)) {
    iVar3 = FUN_0025dd60(param_1 + 0x2c,*(byte *)(iVar4 + 0x10) & 1);
    bVar5 = iVar4 != iVar3;
    iVar4 = iVar3;
    if (bVar5) {
      dm_sm_remove_device(param_1 + 4,0,2);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_sm_update_keys(iVar4 + 4,param_1 + 0x10,2);
  return;
}
