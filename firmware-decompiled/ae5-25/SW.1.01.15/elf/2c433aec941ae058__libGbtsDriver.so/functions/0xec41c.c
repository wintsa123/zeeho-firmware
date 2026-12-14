// 功能：QCA6125 补丁 0x26d9c，检查全局状态后把当前输入拼入四字工作区，经 0x13ce8 槽提交 16 字节报告。
// 名称：FUN_000ec41c
// 地址：0xec41c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26d9c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec41c(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;

  iVar1 = (*(code *)*_DAT_00026fb8)();
  if ((((iVar1 != 0) && (*_DAT_00026fbc != '\0')) && (*(char *)(_DAT_00026fc0 + 0x1c) != '\0')) &&
     (uStack_28 = (uint)*(byte *)(_DAT_00026fc4 + 2), uStack_28 == 0)) {
    uStack_24 = uStack_28;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    uStack_28 = (*(code *)*_DAT_00026fc8)();
    uStack_24 = CONCAT13(param_2,CONCAT12(*(undefined1 *)(param_1 + 0x1f2),0x2e0c));
    uStack_20 = (uint)*(byte *)(_DAT_00026fcc + 0x1d);
    uStack_1c = CONCAT31(uStack_1c._1_3_,param_3);
    (*(code *)*_DAT_00026fd0)(0x80,&uStack_28,0x10);
  }
  return;
}
