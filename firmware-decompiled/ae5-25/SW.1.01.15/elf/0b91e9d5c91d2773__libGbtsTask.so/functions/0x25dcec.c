// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tbdaddr_copy、tbdaddr_is_private_resolvable、dm_sm_resolve_address、tbdaddr_eq、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025dcec
// 地址：0x25dcec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025dcec(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_28 [12];
  int local_1c;

  local_1c = __stack_chk_guard;
  tbdaddr_copy(auStack_28,param_1);
  iVar3 = tbdaddr_is_private_resolvable(param_1);
  if ((iVar3 != 0) && (iVar3 = dm_sm_resolve_address(param_1), iVar3 != 0)) {
    tbdaddr_copy(auStack_28,iVar3);
  }
  puVar1 = &sm_device_db;
  puVar2 = sm_device_db;
  while ((puVar2 != (undefined4 *)0x0 && (iVar3 = tbdaddr_eq(puVar2 + 1,auStack_28), iVar3 == 0))) {
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}
