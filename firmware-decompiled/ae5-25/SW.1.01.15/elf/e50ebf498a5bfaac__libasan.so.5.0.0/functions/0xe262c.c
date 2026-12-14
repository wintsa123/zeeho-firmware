// 功能：判断标志分隔符，接受空格、逗号、冒号、制表符、换行和回车。
// 名称：FUN_000e262c
// 地址：0xe262c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e262c(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 - 0x20 & 0xff;
  if (uVar1 < 0x1b) {
    if (-1 < (int)((0x4001001U >> uVar1) << 0x1f)) goto LAB_000e264e;
  }
  else if (param_2 != 10) {
LAB_000e264e:
    return (param_2 & 0xfb) == 9;
  }
  return true;
}
