// 功能：QCA6125 补丁 0x33dcc，构造类型 0xff 的消息，写入 0x95 和缓存内容，提交后以编号 6 安排下一次回调。
// 名称：FUN_000f944c
// 地址：0xf944c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33dcc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f944c(void)

{
  undefined4 *puVar1;
  int in_r3;
  int iStack_10;

  puVar1 = _DAT_00033ef0;
  iStack_10 = in_r3;
  (*(code *)*_DAT_00033ef4)(0xff,*(byte *)(_DAT_00033ef0 + 1) + 1,&iStack_10);
  if (iStack_10 != 0) {
    *(undefined1 *)(iStack_10 + 2) = 0x95;
    func_0x00055434(iStack_10 + 3,*puVar1,*(undefined1 *)(puVar1 + 1));
    (*(code *)*_DAT_00033ef8)(iStack_10);
  }
  (*(code *)*_DAT_00033ed0)(6,*(undefined2 *)((int)puVar1 + 6),0);
  return;
}
