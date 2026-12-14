// 功能：QCA6125 补丁 0x47cbc，调用 0x561fc 后把对象编号与消息类型拼入记录的低半字，再通知 0x11858 槽。
// 名称：FUN_0010d33c
// 地址：0x10d33c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x47cbc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010d33c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  iVar1 = *(int *)(param_1 + 4);
  uStack_10 = param_4;
  func_0x000561fc();
  uStack_10._0_2_ = CONCAT11(*(undefined1 *)(iVar1 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*(code *)*_DAT_00047f44)(0x19,&uStack_10);
  return;
}
