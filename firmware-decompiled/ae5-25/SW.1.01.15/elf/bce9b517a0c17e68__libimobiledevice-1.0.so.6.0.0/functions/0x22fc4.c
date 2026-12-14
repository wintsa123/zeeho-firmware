// 功能：内部函数：作为内部辅助例程执行数据处理；调用 plist_new_data、plist_dict_set_item，根据条件分支处理，返回处理结果。
// 名称：FUN_00022fc4
// 地址：0x22fc4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022fc4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar1 = plist_new_data(*param_3,param_2,param_3[1],0,param_4);
  plist_dict_set_item(param_1,param_2,uVar1);
  return 0;
}
