// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_41e27e44
// 地址：0x41e27e44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41e27e44(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar1 = strlen(param_1);
  uVar2 = FUN_41e27bb0(param_1,sVar1 + 1,0,param_2,param_3,param_4,param_5);
  return uVar2;
}
