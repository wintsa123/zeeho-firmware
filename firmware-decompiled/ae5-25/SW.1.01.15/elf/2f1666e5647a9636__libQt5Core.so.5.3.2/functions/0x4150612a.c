// 功能：功能未能确认。
// 名称：FUN_4150612a
// 地址：0x4150612a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4150612a(QString *param_1,QString *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = operator==(param_1,param_2);
  bVar2 = false;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
      bVar2 = *(int *)(param_1 + 8) == *(int *)(param_2 + 8);
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}
