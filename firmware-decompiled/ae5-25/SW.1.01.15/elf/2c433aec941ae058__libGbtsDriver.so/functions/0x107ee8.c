// 功能：QCA6125 补丁 0x42868，根据 0x15264 槽查询结果选择以 0x33 通知并回收消息，或由原函数继续处理。
// 名称：FUN_00107ee8
// 地址：0x107ee8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42868 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107ee8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  auStack_18[0] = 0;
  auStack_14[0] = 0;
  iVar1 = (*(code *)*_DAT_000428d0)(param_1,auStack_18,auStack_14);
  if (iVar1 == 0) {
    (*(code *)*_DAT_000428d4)(param_1,0,0x33,0xf);
    (*(code *)*_DAT_000428d8)(param_2);
    return;
  }
  func_0x00056028(param_1,param_2);
  return;
}
