// 功能：注销 gadget_item。
// 名称：unregister_gadget_item
// 地址：0xc05d232c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d2332) */

void unregister_gadget_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(param_1 + 400);
  unregister_gadget(param_1);
  mutex_unlock(param_1 + 400,extraout_r1,extraout_r2,param_4);
  return;
}
