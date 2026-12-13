// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_4202bb20
// 地址：0x4202bb20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202bb20(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[2];
  if ((*(code **)(*param_1 + 0x3c) != (code *)0x0) && (*(int *)(iVar1 + 8) != param_2)) {
    (**(code **)(*param_1 + 0x3c))();
    iVar1 = param_1[2];
  }
  *(int *)(iVar1 + 8) = param_2;
  return;
}
