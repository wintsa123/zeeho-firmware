// 功能：实现 currentType：处理相关业务逻辑；调用 QDBusArgument::currentType、dbus_message_iter_get_arg_type、dbus_message_iter_get_element_type，按多分支选择处理路径，返回处理结果。
// 名称：currentType
// 地址：0x38256
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::currentType() const */

int __thiscall QDBusArgument::currentType(QDBusArgument *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 1)) {
    return -1;
  }
  uVar1 = dbus_message_iter_get_arg_type(iVar2 + 0x10);
  switch(uVar1) {
  case 0x61:
    iVar2 = dbus_message_iter_get_element_type(iVar2 + 0x10);
    if ((iVar2 != 0x73) && (iVar2 != 0x79)) {
      if (iVar2 == 0x65) {
        return 4;
      }
      return 2;
    }
  case 0x62:
  case 100:
  case 0x67:
  case 0x69:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x78:
  case 0x79:
    iVar2 = 0;
    break;
  default:
    iVar2 = -1;
    break;
  case 0x65:
    iVar2 = 5;
    break;
  case 0x68:
    iVar2 = (*(uint *)(iVar2 + 8) & 1) - 1;
    break;
  case 0x72:
    iVar2 = 3;
    break;
  case 0x76:
    iVar2 = 1;
  }
  return iVar2;
}
