// 功能：实现 destruct：处理相关业务逻辑；调用 QMetaType::destruct、FUN_4156fcfc、FUN_4156f1da、FUN_414d7bdc、FUN_414dac86，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：destruct
// 地址：0x415a2164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::destruct(int, void*) */

void QMetaType::destruct(int param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_14;

  if (param_2 != (void *)0x0) {
    switch(param_1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xe:
    case 0xf:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x2a:
    case 0x2b:
    case 0x2c:
      break;
    case 8:
      FUN_4156fcfc(param_2);
      break;
    case 9:
      FUN_4156f1da(param_2);
      break;
    case 10:
      FUN_414d7bdc(param_2);
      break;
    case 0xb:
      FUN_414dac86(param_2);
      break;
    case 0xc:
    case 0xd:
      FUN_414d7bbc(param_2);
      break;
    case 0x10:
      QDateTime::~QDateTime(param_2);
      break;
    case 0x11:
      QUrl::~QUrl(param_2);
      break;
    case 0x12:
      QLocale::~QLocale(param_2);
      break;
    case 0x1b:
      QRegExp::~QRegExp(param_2);
      break;
    case 0x1c:
      FUN_415a45dc(param_2);
      break;
    case 0x1d:
      QEasingCurve::~QEasingCurve(param_2);
      break;
    case 0x29:
      ::QVariant::~QVariant(param_2);
      break;
    case 0x2d:
      QJsonValue::~QJsonValue(param_2);
      break;
    case 0x2e:
      QJsonObject::~QJsonObject(param_2);
      break;
    case 0x2f:
      QJsonArray::~QJsonArray(param_2);
      break;
    case 0x30:
      QJsonDocument::~QJsonDocument(param_2);
      break;
    default:
      if (0x3ff < param_1) {
        piVar1 = (int *)FUN_4159f700();
        local_14 = FUN_4159fa20();
        FUN_4159f6ae(&local_14);
        if ((piVar1 == (int *)0x0) || (iVar2 = *piVar1, *(int *)(iVar2 + 4) < param_1 + -0x3ff)) {
          FUN_4159f6cc(&local_14);
        }
        else {
          pcVar3 = *(code **)((param_1 + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 0x14);
          FUN_4159f6cc(&local_14);
          (*pcVar3)(param_2);
        }
      }
      break;
    case 0x40:
      FUN_4159f5e0(0x40);
      break;
    case 0x41:
      FUN_4159f5e0(0x41);
      break;
    case 0x42:
      FUN_4159f5e0(0x42);
      break;
    case 0x43:
      FUN_4159f5e0(0x43);
      break;
    case 0x44:
      FUN_4159f5e0(0x44);
      break;
    case 0x45:
      FUN_4159f5e0(0x45);
      break;
    case 0x46:
      FUN_4159f5e0(0x46);
      break;
    case 0x47:
      FUN_4159f5e0(0x47);
      break;
    case 0x48:
      FUN_4159f5e0(0x48);
      break;
    case 0x49:
      FUN_4159f5e0(0x49);
      break;
    case 0x4a:
      FUN_4159f5e0(0x4a);
      break;
    case 0x4b:
      FUN_4159f5e0(0x4b);
      break;
    case 0x4c:
      FUN_4159f5e0(0x4c);
      break;
    case 0x4d:
      FUN_4159f5e0(0x4d);
      break;
    case 0x4e:
      FUN_4159f5e0(0x4e);
      break;
    case 0x4f:
      FUN_4159f5e0(0x4f);
      break;
    case 0x50:
      FUN_4159f5e0(0x50);
      break;
    case 0x51:
      FUN_4159f5e0(0x51);
      break;
    case 0x52:
      FUN_4159f5e0(0x52);
      break;
    case 0x53:
      FUN_4159f5e0(0x53);
      break;
    case 0x54:
      FUN_4159f5e0(0x54);
      break;
    case 0x55:
      FUN_4159f5e0(0x55);
      break;
    case 0x56:
      FUN_4159f5e0(0x56);
      break;
    case 0x79:
      if (qMetaTypeWidgetsHelper != 0) {
        (**(code **)(qMetaTypeWidgetsHelper + 0x14))(param_2);
      }
    }
  }
  return;
}
