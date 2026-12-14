// 功能：QCA6125 补丁 0x4df2a，将 0x2b0 写入 0x403ff150，设置共享记录中的指针并复位所选项目，再调用 0x4fb92。
// 名称：FUN_001135aa
// 地址：0x1135aa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4df2a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001135aa(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;

  bVar1 = *(byte *)(_DAT_0004e1e4 + 0x18);
  *(undefined4 *)(_DAT_0004e1ec + 0x10) = _DAT_0004e1e8;
  iVar3 = _DAT_0004e1f4;
  *(undefined4 *)(_DAT_0004e1f4 + 0x5c) = _DAT_0004e1f0;
  *(undefined4 *)(iVar3 + 0x60) = _DAT_0004e1f8;
  (*(code *)*_DAT_0004e1fc)();
  if (*(char *)(_DAT_0004e1bc + 0x15) == '\x03') {
    *_DAT_0004e200 = *_DAT_0004e200 | 0x4000000;
  }
  (*(code *)*_DAT_0004e208)(*param_1 + 600,*(undefined1 *)(_DAT_0004e204 + 1));
  *(undefined1 *)(*param_1 + 0x27d) = *(undefined1 *)((int)param_1 + 0x35);
  piVar2 = _DAT_0004e210;
  iVar3 = (uint)bVar1 * 0xe8;
  (*(code *)*_DAT_0004e214)
            (*(undefined4 *)(iVar3 + *_DAT_0004e210 + 4),
             (char)*(undefined2 *)(_DAT_0004e20c + (uint)*(byte *)((int)param_1 + 0x35) * 2));
  *(undefined1 *)(iVar3 + *piVar2 + 0x44) = 0;
  *(undefined4 *)(iVar3 + *piVar2 + 4) = 0;
  FUN_00115212();
  (*(code *)*_DAT_0004e218)(1);
  return 1;
}
