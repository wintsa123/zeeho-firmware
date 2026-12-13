// 功能：功能未能确认；可见对 QIODevice::read 的调用。
// 名称：peek
// 地址：0x41558ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::peek(char*, long long) */

undefined8 QIODevicePrivate::peek(char *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = QIODevice::read(*(char **)(param_1 + 4),param_2);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  if ((int)(uint)(uVar1 == 0) <= iVar2) {
    FUN_41559b5c(param_1 + 0x48);
    puVar3 = *(uint **)(param_1 + 0x70);
    uVar4 = *puVar3;
    *puVar3 = uVar4 - uVar1;
    puVar3[1] = (puVar3[1] - iVar2) - (uint)(uVar4 < uVar1);
  }
  return uVar5;
}
