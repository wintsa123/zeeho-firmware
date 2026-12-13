// 功能：通过函数指针 param_1[2] 转发调用。
// 名称：FUN_0003feae
// 地址：0x3feae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003feae(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0003feb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}
