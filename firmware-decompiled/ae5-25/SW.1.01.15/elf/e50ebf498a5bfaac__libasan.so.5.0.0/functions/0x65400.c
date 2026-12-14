// 功能：实现 scanf：处理相关业务逻辑；调用 FUN_000d9ddc、vscanf，操作全局量 DAT_0015ea00、DAT_0015b25c，根据条件分支处理，返回处理结果。
// 名称：scanf
// 地址：0x65400
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int scanf(char *__format,...)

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
    iVar1 = (*DAT_0015b25c)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = vscanf(__format,&uStack_c);
  return iVar1;
}
