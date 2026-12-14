// 功能：QCA6125 补丁 0x26e0a，取得当前计数并换算第二参数，将其与 0x3a0c 和其他字段组合成 16 字节记录。
// 名称：FUN_000ec48a
// 地址：0xec48a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26e0a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec48a(undefined1 param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = (*(code *)*_DAT_00026fb8)();
  if ((iVar2 != 0) && (*_DAT_00026fbc != '\0')) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_28 = (*(code *)*_DAT_00026fc8)();
    if (param_2 < 0x330) {
      uVar1 = (undefined1)(param_2 * 10 >> 5);
    }
    else {
      uVar1 = 0xff;
    }
    uStack_24 = CONCAT13(uVar1,CONCAT12(param_1,0x3a0c));
    uStack_20 = param_3;
    (*(code *)*_DAT_00026fd0)(0x80,&uStack_28,0x10);
  }
  return;
}
