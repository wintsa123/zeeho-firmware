// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000196d4，使用字符串 "closed"，并访问全局量 LAB_000190d0_1，读写参数对象字段。
// 名称：FUN_00019720
// 地址：0x19720
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00019720(int param_1)

{
  *(undefined1 **)(param_1 + 0x44) = &LAB_000190d0_1;
  *(undefined1 **)(param_1 + 0x48) = &LAB_00018b18_1;
  FUN_000196d4(*(undefined4 *)(param_1 + 0x34),"closed");
                    /* WARNING: Could not recover jumptable at 0x0001974e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x48))(param_1);
  return;
}
