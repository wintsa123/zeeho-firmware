// 功能：功能未能确认；函数体调用了 FUN_4150c710。
// 名称：FUN_4150c7ae
// 地址：0x4150c7ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4150c7ae(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  if ((param_2 == param_1) || (param_3 == 0)) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_4150c710();
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
