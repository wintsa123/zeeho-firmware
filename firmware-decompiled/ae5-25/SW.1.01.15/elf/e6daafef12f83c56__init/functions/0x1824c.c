// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0001824c
// 地址：0x1824c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_0001824c(char *param_1)

{
  undefined4 uVar1;
  size_t sVar2;

  if (DAT_0005dbc0 == '\0') {
    uVar1 = FUN_00017e3c(0);
    sVar2 = strlen(param_1);
    FUN_00017f22(uVar1,param_1,sVar2 & 0xff,0,0,0);
    return;
  }
  FUN_000185a0();
  return;
}
