// 功能：QCA6125 补丁 0x4070e，初始化两组位图和附属记录，并将当前计时值同时保存到两个共享字段。
// 名称：FUN_00105d8e
// 地址：0x105d8e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4070e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105d8e(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  func_0x00055f5c();
  func_0x00055e00(_DAT_000407b8);
  iVar1 = _DAT_00040840;
  func_0x00055b9c(_DAT_00040840,0xff);
  *(undefined1 *)(iVar1 + 4) = 0x1f;
  iVar1 = _DAT_00040844;
  func_0x00055b9c(_DAT_00040844,0xff);
  puVar2 = _DAT_00040848;
  *(undefined1 *)(iVar1 + 4) = 0x1f;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(_DAT_0004084c + 0x17);
  uVar3 = (*(code *)*_DAT_00040850)();
  uVar3 = uVar3 & _DAT_00040854;
  *puVar2 = uVar3;
  puVar2[1] = uVar3;
  return;
}
