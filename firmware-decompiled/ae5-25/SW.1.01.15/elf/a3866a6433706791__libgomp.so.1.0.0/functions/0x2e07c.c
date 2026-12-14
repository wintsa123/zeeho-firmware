// 功能：实现 acc_async_test_all：检查条件或比较数据并返回判断结果；调用 coprocessor_movefromRt、FUN_00019fd8，使用字符串 "no device active"，根据条件分支处理。
// 名称：acc_async_test_all
// 地址：0x2e07c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_async_test_all(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x70))();
  return;
}
