// 功能：标记坏块：递增坏块统计，若配置了 mtd_mark_bad 回调（dev+0x7c 为 0 表示走默认 markbad）则调用 dev+0xa8 回调标记块坏，否则返回 1。
// 名称：yaffs_mark_bad
// 地址：0xc04f6398
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_mark_bad(int param_1,int param_2)

{
  undefined4 uVar1;

  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
  if (*(int *)(param_1 + 0x7c) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc04f63b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0xa8))(param_1,param_2 - *(int *)(param_1 + 0xfc));
    return uVar1;
  }
  return 1;
}
