// 功能：USB 总线遍历辅助：对每个设备执行回调并处理返回值。
// 名称：__each_dev
// 地址：0xc05b9130
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __each_dev(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c0824ffc) {
                    /* WARNING: Could not recover jumptable at 0xc05b9142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)param_2[1])(param_1 + -0x70,*param_2);
    return uVar1;
  }
  return 0;
}
