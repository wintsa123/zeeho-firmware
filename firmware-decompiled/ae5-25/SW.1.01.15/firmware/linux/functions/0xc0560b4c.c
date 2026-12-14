// 功能：VT 尺寸调整入口：console_lock 下调用 vc_do_resize 并解锁。
// 名称：vt_resize
// 地址：0xc0560b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vt_resize(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x168);
  console_lock();
  uVar1 = vc_do_resize(param_1,uVar1,param_2[1],*param_2);
  console_unlock();
  return uVar1;
}
