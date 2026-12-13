// 功能：将调用转交给 proc_mkdir_data。
// 名称：rtw_proc_create_dir
// 地址：0x8b69c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_proc_create_dir(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  proc_mkdir_data(param_1,0x16d,param_2,param_3,param_4);
  return;
}
