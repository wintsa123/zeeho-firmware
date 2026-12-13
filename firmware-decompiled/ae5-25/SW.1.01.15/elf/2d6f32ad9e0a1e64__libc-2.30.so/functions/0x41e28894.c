// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_41e28894
// 地址：0x41e28894
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e28894(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_2 == 10) {
    uVar2 = 5;
  }
  else {
    uVar2 = 4;
  }
  sVar1 = strlen(param_1);
  FUN_41e28348(param_1,sVar1 + 1,uVar2,param_3,param_4,param_5,param_6,param_7);
  return;
}
