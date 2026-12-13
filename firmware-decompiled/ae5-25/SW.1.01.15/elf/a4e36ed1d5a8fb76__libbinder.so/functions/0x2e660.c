// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_0002e660
// 地址：0x2e660
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void FUN_0002e660(int *param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
                    /* WARNING: Could not recover jumptable at 0x0002e67a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1,param_2,sVar1);
  return;
}
