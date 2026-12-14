// 功能：实现 thunk_FUN_00011fb2：处理相关业务逻辑；调用 FUN_00011e20、FUN_00011ebc、QIODevice::ungetChar，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_00011fb2
// 地址：0x1294c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00011fb2(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int aiStack_30 [2];
  undefined1 auStack_28 [3];
  char cStack_25;
  ushort uStack_24;
  ushort uStack_22;
  uint uStack_20;

  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x3c))();
    iVar2 = FUN_00011e20(param_1,aiStack_30);
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_00011ebc(param_1,auStack_28);
      cVar1 = (char)param_1;
      uVar3 = 0;
      if (iVar2 != 0) {
        if ((aiStack_30[0] == 0x10000) && (cStack_25 == '\0')) {
          uVar3 = 0;
          if ((uStack_24 < 2) && (uStack_22 < 0x21)) {
            if (uStack_20 < 0x28) {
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
