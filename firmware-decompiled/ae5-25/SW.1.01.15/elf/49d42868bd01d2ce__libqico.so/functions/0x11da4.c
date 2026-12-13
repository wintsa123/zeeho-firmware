// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_00011da4
// 地址：0x11da4
// 组件：libqico.so
// 反编译器：Ghidra 12.2

bool FUN_00011da4(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;

  iVar1 = (**(code **)(*param_1 + 0x30))();
  pcVar2 = *(code **)(*param_1 + 0x30);
  if (param_2 < iVar1) {
    param_1[2] = param_2;
  }
  iVar1 = (*pcVar2)(param_1);
  return param_2 < iVar1;
}
