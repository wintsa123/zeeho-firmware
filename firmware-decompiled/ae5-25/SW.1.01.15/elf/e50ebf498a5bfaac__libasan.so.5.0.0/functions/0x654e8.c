// 功能：实现 sscanf：处理相关业务逻辑；调用 FUN_000d9ddc、vsscanf，操作全局量 DAT_0015ea00、DAT_0015b260，根据条件分支处理，返回处理结果。
// 名称：sscanf
// 地址：0x654e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b260)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = vsscanf(__s,__format,&uStack_8);
  return iVar1;
}
