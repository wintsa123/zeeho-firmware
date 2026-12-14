// 功能：sysfs badblocks 属性写回调：转调 badblocks_store 处理写入内容。
// 名称：disk_badblocks_store
// 地址：0xc05249a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
disk_badblocks_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1c4) == 0) {
    return 0xfffffffa;
  }
  uVar1 = badblocks_store(*(int *)(param_1 + 0x1c4),param_3,param_4,0);
  return uVar1;
}
