// 功能：实现 dfb_input_device_set_configuration：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x0005059c，返回处理结果。
// 名称：dfb_input_device_set_configuration
// 地址：0x50588
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_device_set_configuration(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x30);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0005059c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(param_1 + 0x18),param_2);
  return uVar1;
}
