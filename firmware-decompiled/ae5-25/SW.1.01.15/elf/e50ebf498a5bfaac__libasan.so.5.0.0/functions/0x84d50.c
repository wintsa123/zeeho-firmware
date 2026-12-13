// 功能：向标准输出写入格式化内容。
// 名称：printf
// 地址：0x84d50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int printf(char *__format,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b3ac)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = vprintf(__format,&uStack_c);
  return iVar1;
}
