// 功能：QCA6125 补丁 0x511ca，初始化全局状态，清除 +0x14 字段，+8 指针为空时按配置数量申请空间并核对分配结果。
// 名称：FUN_0011684a
// 地址：0x11684a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x511ca 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011684a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  func_0x00056628();
  iVar1 = _DAT_00051554;
  *(undefined4 *)(_DAT_00051554 + 0x14) = 0;
  iVar2 = _DAT_00051564;
  if (*(int *)(iVar1 + 8) == 0) {
    iVar3 = (*(code *)*_DAT_00051568)((uint)*(byte *)(_DAT_00051564 + 8) * 0x7c);
    *(int *)(iVar1 + 8) = iVar3;
    if ((iVar3 == 0) ||
       (func_0x00020c80(iVar3,(uint)*(byte *)(iVar2 + 8) * 0x7c), *(int *)(iVar1 + 8) == 0)) {
      (*(code *)*_DAT_0005156c)(0,0x21c,1,0x85);
      func_0x000553f8();
    }
  }
  return;
}
