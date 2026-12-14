// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant、QVariant::toInt，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b31512
// 地址：0x41b31512
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b31512(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar4 = 0;
  iStack_28 = param_1;
  piStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  do {
    iVar2 = *param_2;
    if (*(int *)(iVar2 + 4) <= iVar4) {
      if ((*(int *)(param_1 + 0x14) == 0x18) && ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0)
         ) {
        QVariant::QVariant((QVariant *)&iStack_28,*(int *)(param_1 + 0x2c));
        QTextFormat::setProperty(param_1 + 0x20,(QVariant *)0x3000);
        QVariant::~QVariant((QVariant *)&iStack_28);
      }
      return;
    }
    iVar3 = iVar4 * 0x18 + *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + iVar3) != 6) goto switchD_41b31546_default;
    uVar1 = QVariant::toInt((bool *)(iVar2 + iVar3 + 8));
    switch(uVar1) {
    case 0x28:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xffffffff;
      break;
    case 0x29:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xfffffffe;
      break;
    case 0x2a:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xfffffffd;
      break;
    case 0x2b:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xfffffffc;
      break;
    case 0x2c:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xfffffffb;
      break;
    case 0x2d:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xfffffffa;
      break;
    case 0x2e:
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
      uVar1 = 0xfffffff9;
      break;
    case 0x2f:
      *(undefined4 *)(param_1 + 0x2c) = 0xfffffff8;
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
    default:
      goto switchD_41b31546_default;
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
switchD_41b31546_default:
    iVar4 = iVar4 + 1;
  } while( true );
}
