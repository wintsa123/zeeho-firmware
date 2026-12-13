// 功能：功能未能确认；可见将 0x16 写入 DAT_41029954 的操作。
// 名称：FUN_41011754
// 地址：0x41011754
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41011754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;

  if (param_1 != 3) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = FUN_41011190(param_2,param_3,param_4,param_5);
  if (uVar1 < 0xfffff001) {
    return 0;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}
