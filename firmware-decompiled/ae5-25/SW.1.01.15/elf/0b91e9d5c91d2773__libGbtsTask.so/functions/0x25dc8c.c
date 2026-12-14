// 功能：实现 dm_sm_resolve_address：解析输入并执行相应处理流程；调用 sm_privacy_check_hash、__stack_chk_fail，操作全局量 LAB_0025dcca，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_resolve_address
// 地址：0x25dc8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_resolve_address(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  for (piVar3 = (int *)sm_device_db; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (((*(ushort *)(piVar3 + 6) & 0x7fff) >> 0xc == 5) && (piVar3[0xb] != 0)) {
      iVar4 = (int)(piVar3 + 1);
      iVar2 = sm_privacy_check_hash(piVar3[0xb],param_1,iVar4);
      if (iVar2 != 0) goto LAB_0025dcca;
    }
  }
  iVar4 = 0;
LAB_0025dcca:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
