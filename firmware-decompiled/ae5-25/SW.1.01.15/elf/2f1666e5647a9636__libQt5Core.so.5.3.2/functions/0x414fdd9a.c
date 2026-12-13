// 功能：功能未能确认；可见对 QLocaleData::bytearrayToUnsLongLong 的调用。
// 名称：FUN_414fdd9a
// 地址：0x414fdd9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8
FUN_414fdd9a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,bool *param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_130 [8];
  char *local_128;

  FUN_41501df0(auStack_130,0);
  iVar1 = FUN_414fd9d2(param_1,param_2,param_3,param_6,auStack_130);
  if (iVar1 == 0) {
    if (param_5 != (bool *)0x0) {
      *param_5 = false;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = QLocaleData::bytearrayToUnsLongLong(local_128,param_4,param_5);
  }
  FUN_41501e1e(auStack_130);
  return uVar2;
}
