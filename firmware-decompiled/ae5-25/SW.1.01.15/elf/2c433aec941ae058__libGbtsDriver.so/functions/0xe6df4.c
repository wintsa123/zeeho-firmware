// 功能：QCA6125 补丁 0x21774，检查两项计数和 +0x34 缓冲，按模式回退 6 或 8 字节处理已有数据，随后清理指针与位图。
// 名称：FUN_000e6df4
// 地址：0xe6df4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x21774 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e6df4(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_4 <= param_3) {
    sVar1 = *(short *)(param_1 + 0x34);
    if (sVar1 == 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x2f) == '\x01') {
      uVar2 = sVar1 - 6;
    }
    else {
      uVar2 = sVar1 - 8;
    }
    if (((param_5 != 1) && (*(code **)(_DAT_0002197c + 0x1c) != (code *)0x0)) &&
       (iVar3 = (**(code **)(_DAT_0002197c + 0x1c))(uVar2 + param_4 & 0xffff), iVar3 != 1)) {
      return iVar3;
    }
  }
  FUN_000e6d30(param_1,param_2);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  FUN_000e6c26(uVar4,param_1,param_2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  return 1;
}
