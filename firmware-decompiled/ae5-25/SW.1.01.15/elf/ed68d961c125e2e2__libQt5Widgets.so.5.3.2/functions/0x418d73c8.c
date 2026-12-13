// 功能：功能未能确认；函数体调用了 FUN_418dc284、FUN_418dc276。
// 名称：FUN_418d73c8
// 地址：0x418d73c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d73c8(int param_1,int param_2)

{
  int iVar1;

  do {
    param_2 = param_2 + 1;
    iVar1 = FUN_418dc284(param_1 + 0x24);
    if (iVar1 <= param_2) {
      return -1;
    }
    FUN_418dc276(param_1 + 0x24,param_2);
    iVar1 = FUN_418d7166();
  } while (iVar1 != 0);
  return param_2;
}
