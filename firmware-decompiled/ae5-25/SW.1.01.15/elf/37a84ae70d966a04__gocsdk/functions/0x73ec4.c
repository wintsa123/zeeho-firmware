// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000745bc、DataMemoryBarrier、hasExclusiveAccess、std::string::_Rep::_M_destroy，操作全局量 PTR_FUN_000af908，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073ec4
// 地址：0x73ec4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00073f74) */

void FUN_00073ec4(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  allocator *paVar3;
  int *piVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  *param_1 = &PTR_FUN_000af908;
  FUN_000745bc(param_1 + 6);
  paVar3 = (allocator *)(param_1[3] + -0xc);
  if (paVar3 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(param_1[3] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy(paVar3);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
