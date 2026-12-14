// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "Device Discoverability Response TX callback: …"，读写参数对象字段，反编译提示：通过 *param_1 + 0x8c0 处的函数指针间接调用。
// 名称：FUN_00060adc
// 地址：0x60adc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060adc(int *param_1,undefined4 param_2)

{
  FUN_00054846(param_1,"Device Discoverability Response TX callback: success=%d",param_2);
                    /* WARNING: Could not recover jumptable at 0x00060af6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
  return;
}
