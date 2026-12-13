// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_4156daac
// 地址：0x4156daac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156daac(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41570470(param_1 + 0x54);
  local_1c = (int *)*param_2;
  FUN_414d5462();
  iVar1 = *(int *)((int)local_1c + 4);
  FUN_414d7bdc((QString *)&local_1c);
  if (iVar1 != 0) {
    local_1c = (int *)*param_2;
    FUN_414d5462();
    QString::append((QString *)(param_1 + 0x58),(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    FUN_414e76c0((QString *)(param_1 + 0x58),0x2f);
  }
  return;
}
