// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e22c44
// 地址：0x2e22c44
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22c44(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 ^ 0x8000000) - 1 < 7) {
                    /* WARNING: Could not recover jumptable at 0x02e22c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_ram_02e22c70 + *(byte *)((param_1 ^ 0x8000000) + 0x2e22c6f)))
              (param_2,param_2,param_4);
    return;
  }
  return;
}
