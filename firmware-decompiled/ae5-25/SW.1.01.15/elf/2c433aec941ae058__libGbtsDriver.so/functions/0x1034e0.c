// 功能：QCA6125 补丁 0x3de60，检查配置和事件使能位，申请类型 0x14 的消息并填写编号及状态，经 0x15110 提交。
// 名称：FUN_001034e0
// 地址：0x1034e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3de60 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001034e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int aiStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = param_1;
  uStack_c = param_2;
  iVar2 = (*(code *)*_DAT_0003e0ec)();
  if (((int)((uint)*(byte *)(iVar2 + 1) << 0x19) < 0) &&
     ((int)((uint)*(byte *)(_DAT_0003e0f0 + 2) << 0x1c) < 0)) {
    (*(code *)*_DAT_0003e0f4)(0x14,4,aiStack_18);
    if (aiStack_18[0] != 0) {
      *(undefined1 *)(aiStack_18[0] + 3) = (undefined1)uStack_10;
      *(undefined1 *)(aiStack_18[0] + 4) = uStack_10._1_1_;
      puVar1 = _DAT_0003e0f8;
      *(char *)(aiStack_18[0] + 5) = (char)param_2;
      (*(code *)*puVar1)();
      return 1;
    }
  }
  return 0;
}
