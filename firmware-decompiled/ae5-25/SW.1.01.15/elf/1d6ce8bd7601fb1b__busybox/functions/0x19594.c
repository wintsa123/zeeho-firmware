// 功能：功能未能确认；函数体调用了 FUN_0009ea0c、FUN_00085074。
// 名称：FUN_00019594
// 地址：0x19594
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019594(void)

{
  int iVar1;

  iVar1 = FUN_0009ea0c("/dev/null/utmp",6);
  if (iVar1 == -1) {
    FUN_00085074("/dev/null/utmp",0x41,0x1b4);
    FUN_0009ea74();
    return;
  }
  return;
}
