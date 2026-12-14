// 功能：QCA6125 补丁 0x25e20，从共享标志选取编号与类型，截取两个字段低 16 位并连同当前对象信息提交到 0x11118 槽。
// 名称：FUN_000eb4a0
// 地址：0xeb4a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x25e20 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb4a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  uVar2 = 4;
  uVar3 = 0x19;
  if ((~*(byte *)(_DAT_00025fac + 0x10) & 0x82) == 0) {
    uVar3 = *(undefined1 *)(*(int *)(_DAT_00025fb4 + 0x74) + 0x1f2);
    if ((*_DAT_00025fb0 & 1) == 0) {
      uVar2 = 6;
    }
    else {
      uVar2 = 0xf;
    }
  }
  else {
    if ((~*(byte *)(_DAT_00025fac + 0x10) & 0x81) != 0) {
      return;
    }
    if ((*_DAT_00025fb0 & 1) != 0) {
      uVar2 = 0xe;
    }
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 2;
  }
  (*(code *)*_DAT_00025fb8)
            (uVar1,uVar2,*(uint *)(_DAT_00025fb4 + 0x20) & 0xffff,
             *(uint *)(_DAT_00025fb4 + 0x1c) & 0xffff,uVar3,0);
  return;
}
