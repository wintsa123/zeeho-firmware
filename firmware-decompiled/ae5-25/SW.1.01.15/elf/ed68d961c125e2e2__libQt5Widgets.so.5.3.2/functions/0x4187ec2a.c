// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187eba8，读写参数对象字段。
// 名称：FUN_4187ec2a
// 地址：0x4187ec2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187ec2a(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *local_c;

  local_c = (undefined4 *)*param_1;
  uVar1 = *(undefined4 *)*param_3;
  *(undefined4 *)*param_3 = *local_c;
  FUN_4187eba8(&local_c,0,*param_2 - (int)local_c >> 2,uVar1,(uint)param_1 & 0xffffff00,param_2,
               param_3);
  return;
}
