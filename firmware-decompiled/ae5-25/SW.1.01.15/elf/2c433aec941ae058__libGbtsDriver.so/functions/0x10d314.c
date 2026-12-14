// 功能：QCA6125 补丁 0x47c94，调用 0x561f0 后将消息 +0x14 和关联对象编号拼成半字，以类型 0x19 提交。
// 名称：FUN_0010d314
// 地址：0x10d314
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x47c94 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010d314(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 4);
  uStack_18 = param_4;
  uVar1 = func_0x000561f0();
  uStack_18._0_2_ = CONCAT11(*(undefined1 *)(iVar2 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*(code *)*_DAT_00047f44)(0x19,&uStack_18);
  return uVar1;
}
