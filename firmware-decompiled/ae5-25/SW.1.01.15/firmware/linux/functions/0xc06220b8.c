// 功能：注销 pernet_device。
// 名称：unregister_pernet_device
// 地址：0xc06220b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_pernet_device(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082eb74);
  if (param_1 == DAT_c082eb80) {
    DAT_c082eb80 = (int *)*param_1;
  }
  unregister_pernet_operations(param_1);
  mutex_unlock(&DAT_c082eb74,extraout_r1,extraout_r2,param_4);
  return;
}
