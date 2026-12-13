// 功能：功能未能确认；可见对 QObject::startTimer 的调用。
// 名称：FUN_000257f4
// 地址：0x257f4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_000257f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  local_14 = QObject::startTimer(param_1,param_3,1,param_4,param_1);
  bVar1 = local_14 != 0;
  if (bVar1) {
    piVar2 = (int *)FUN_0002b540(param_1 + 0x34,&local_14);
    *piVar2 = param_2;
  }
  return bVar1;
}
