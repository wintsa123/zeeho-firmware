// 功能：通过函数指针 param_1[3] 转发调用。
// 名称：FUN_0003feb4
// 地址：0x3feb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003feb4(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0003feb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[3])(*param_1);
  return;
}
