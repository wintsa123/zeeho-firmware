// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_00097222、FUN_0009c7b6、FUN_000977d8、FUN_00080764，使用字符串 "/proc/modules"，根据条件分支处理，返回处理结果。
// 名称：FUN_00075864
// 地址：0x75864
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00075864(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;

  uVar1 = FUN_00080ebc("/proc/modules");
  FUN_00097222();
  uVar2 = FUN_0009c7b6(uVar1);
  lVar3 = FUN_000977d8(uVar2,1);
  if (lVar3 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  FUN_0009c61e(uVar1);
  return 0;
}
