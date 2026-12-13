// 功能：功能未能确认；可见对 QIODevice::ungetChar 的调用。
// 名称：FUN_00011fb2
// 地址：0x11fb2
// 组件：libqico.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011fb2(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int local_30 [2];
  undefined1 local_28 [3];
  char local_25;
  ushort local_24;
  ushort local_22;
  uint local_20;

  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x3c))();
    iVar2 = FUN_00011e20(param_1,local_30);
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_00011ebc(param_1,local_28);
      cVar1 = (char)param_1;
      uVar3 = 0;
      if (iVar2 != 0) {
        if ((local_30[0] == 0x10000) && (local_25 == '\0')) {
          uVar3 = 0;
          if ((local_24 < 2) && (local_22 < 0x21)) {
            if (local_20 < 0x28) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
          }
        }
        else {
          uVar3 = 0;
        }
        iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
        if (iVar2 != 0) {
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
          QIODevice::ungetChar(cVar1);
        }
      }
      iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
      if (iVar2 != 0) {
        QIODevice::ungetChar(cVar1);
        QIODevice::ungetChar(cVar1);
        QIODevice::ungetChar(cVar1);
        QIODevice::ungetChar(cVar1);
        QIODevice::ungetChar(cVar1);
        QIODevice::ungetChar(cVar1);
      }
    }
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x44))
                (param_1,*(code **)(*param_1 + 0x44),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    }
  }
  return uVar3;
}
