// 功能：QCA6125 补丁 0x329b0，发送 0x218 统计报告，按当前模式处理缓存和计数，再初始化统计区并把 +0x18 状态置 1。
// 名称：FUN_000f8030
// 地址：0xf8030
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x329b0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f8030(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  (*(code *)*_DAT_00032c08)(0x218,1,0,_DAT_00032bc8,0x16,_DAT_00032c04,0);
  iVar1 = _DAT_00032be8;
  if ((*(char *)(_DAT_00032bf8 + 0x18) == '\0') && (*(int *)(_DAT_00032be8 + 4) == 0)) {
    iVar3 = (*(code *)*_DAT_00032bec)(3);
    *(int *)(iVar1 + 4) = iVar3;
    if (iVar3 == 0) {
      (*(code *)*_DAT_00032bf4)(0,_DAT_00032bf0,1,0x85);
      func_0x000553f8();
      if (*(int *)(iVar1 + 4) == 0) {
        return 7;
      }
    }
  }
  (*(code *)*_DAT_00032ba8)();
  (*(code *)*_DAT_00032bac)();
  (*(code *)*_DAT_00032bb0)(7);
  puVar2 = _DAT_00032bbc;
  iVar1 = _DAT_00032bb4;
  *(undefined4 *)(_DAT_00032bb4 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x20) = 0;
  *(undefined2 *)(iVar1 + 0x30) = 0;
  (*(code *)*puVar2)(_DAT_00032bb8);
  (*(code *)*puVar2)(_DAT_00032b98);
  (*(code *)*_DAT_00032bc0)(0x1f,7);
  iVar1 = _DAT_00032bc4;
  *(undefined2 *)(_DAT_00032bc4 + 4) = 0;
  func_0x000554e8(iVar1 + -0x18,0x16);
  func_0x000554e8(_DAT_00032bc8,0x16);
  *(undefined1 *)(_DAT_00032bf8 + 0x18) = 1;
  return 0;
}
