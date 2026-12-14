// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x262、0x234、0x21f00，返回处理结果。
// 名称：FUN_418cf91e
// 地址：0x418cf91e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418cf91e(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(char *)(param_1 + 0x262) != '\0') {
    if ((*(uint *)(param_1 + 0x234) & 0x21f00) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
