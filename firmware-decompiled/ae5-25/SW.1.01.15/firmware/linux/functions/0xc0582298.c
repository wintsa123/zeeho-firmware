// 功能：注册 connector 回调入口：未初始化时返回 -0xb，否则转交 cn_queue_add_callback。
// 名称：cn_add_callback
// 地址：0xc0582298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cn_add_callback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (_DAT_c0849790 == 0) {
    return 0xfffffff5;
  }
  uVar1 = cn_queue_add_callback(DAT_c082149c,param_2,param_1,param_3);
  return uVar1;
}
