// 功能：QCA6574 补丁 0x1eaac，根据状态查询结果在直接处理及以 0x6e 为首参数的通知回调之间分派。
// 名称：FUN_000de728
// 地址：0xde728
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1eaac 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000de728(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*(code *)*_DAT_0001ebb8)();
  if (iVar1 == 0) {
    func_0x00025c98(param_1,param_2);
    return;
  }
  (*(code *)*_DAT_0001ebc0)(0x6e,*(undefined4 *)(param_1 + 0x10),param_2);
  return;
}
