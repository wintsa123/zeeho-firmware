// 功能：QCA6125 补丁 0x52658，检查输入对象并换算共享配置，复位统计字段，保存当前时刻加 0xa0 的 28 位计时值。
// 名称：FUN_00117cd8
// 地址：0x117cd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52658 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117cd8(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = _DAT_00052704;
  if (param_1 == 0) {
    (*(code *)*_DAT_00052b24)(0,0x2d8,*(ushort *)(_DAT_00052b20 + 0xc) & 8,0x85);
    return;
  }
  iVar2 = func_0x00056694(_DAT_00052704[1]);
  uVar3 = func_0x00055404(iVar2 * 100,(uint)(ushort)((ushort)puVar1[2] >> 2) + iVar2);
  FUN_00117bc4(param_1,uVar3);
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  iVar2 = (*(code *)*_DAT_00052720)();
  *puVar1 = iVar2 + 0xa0U & 0xfffffff;
  return;
}
