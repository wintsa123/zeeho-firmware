// 功能：QCA6125 补丁 0x255c4，多个状态条件满足时将 0x330c 与输入字段拼成 8 字节报告，通过 0x13ce8 槽提交。
// 名称：FUN_000eac44
// 地址：0xeac44
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x255c4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eac44(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  uint uStack_20;
  undefined4 uStack_1c;

  iVar1 = (*(code *)*_DAT_000256cc)();
  if ((((iVar1 != 0) && (*_DAT_000256d0 != '\0')) && (param_1 != 0)) &&
     ((*(char *)(_DAT_000256d4 + 0x1c) != '\0' &&
      (uStack_20 = (uint)*(byte *)(_DAT_000256d8 + 2), uStack_20 == 0)))) {
    uStack_1c = uStack_20;
    uStack_20 = (*(code *)*_DAT_000256b8)();
    uStack_1c = CONCAT13(param_3,CONCAT12(param_2,0x330c));
    (*(code *)*_DAT_000256dc)(0x80,&uStack_20,8);
  }
  return;
}
