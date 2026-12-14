// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_open_container、QByteArray::append，操作全局量 LAB_00038120，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000380e8
// 地址：0x380e8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000380e8(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  *(int *)(param_2 + 0x48) = param_1;
  *(undefined4 *)(param_2 + 0x4c) = uVar4;
  *(undefined1 *)(param_2 + 0x55) = 1;
  iVar2 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  if (iVar2 == 0) {
    dbus_message_iter_open_container(param_1 + 0x10,param_3,param_4,param_2 + 0x10);
    return;
  }
  if (param_3 != 0x65) {
    cVar1 = (char)iVar2;
    if (param_3 == 0x72) {
      QByteArray::append(cVar1);
      uVar3 = 0x29;
      goto LAB_00038120;
    }
    if (param_3 != 0x61) {
      return;
    }
    QByteArray::append(cVar1);
    QByteArray::operator+=(*(QByteArray **)(param_1 + 0x4c),param_4);
  }
  uVar3 = 0;
LAB_00038120:
  *(undefined1 *)(param_2 + 0x54) = uVar3;
  return;
}
