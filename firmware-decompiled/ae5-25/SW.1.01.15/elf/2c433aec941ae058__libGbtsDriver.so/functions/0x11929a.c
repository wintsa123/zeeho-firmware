// 功能：QCA6125 补丁 0x53c1a，在状态 10 时组装包含类型 5、6、7 的参数记录并交给 0x2a60e，否则使用空参数路径。
// 名称：FUN_0011929a
// 地址：0x11929a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x53c1a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011929a(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  int iStack_18;

  iVar1 = *_DAT_00053d58;
  iStack_18 = iVar1;
  if (*(char *)(_DAT_00053d5c + 0xe) == '\n') {
    uStack_28 = 5;
    uStack_27 = 2;
    uStack_26 = *_DAT_00053d60;
    uStack_25 = _DAT_00053d60[1];
    uStack_24 = 6;
    uStack_23 = 1;
    uStack_22 = (*(code *)*_DAT_00053d1c)(*(undefined4 *)(param_1 + 0xd0));
    uStack_21 = 7;
    uStack_20 = 1;
    uStack_1e = 8;
    uStack_1d = 1;
    uStack_1f = param_2;
    uStack_1c = FUN_000ec52e();
    FUN_000efc8e(param_3,&uStack_28,4);
  }
  else {
    FUN_000efc8e(param_3,0);
  }
  if (iStack_18 != iVar1) {
    func_0x00055410();
  }
  return;
}
