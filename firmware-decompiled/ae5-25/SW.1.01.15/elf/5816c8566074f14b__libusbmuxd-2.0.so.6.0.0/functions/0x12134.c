// 功能：调用 free 释放堆内存。
// 名称：FUN_00012134
// 地址：0x12134
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012134(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *local_18;
  undefined4 local_14;

  local_18 = (void *)0x0;
  local_14 = 0;
  plist_to_xml(param_3,&local_18,&local_14);
  uVar1 = FUN_00012038(param_1,8,param_2,local_18,local_14);
  free(local_18);
  return uVar1;
}
