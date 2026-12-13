// 功能：功能未能确认；虚拟文件系统的加锁路径（vfs_test_lock），调用 posix_test_lock，控制流仍需复核。
// 名称：vfs_test_lock
// 地址：0xc04beed8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_test_lock(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x44);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
    posix_test_lock(param_1);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04beef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,5,param_2);
  return uVar1;
}
