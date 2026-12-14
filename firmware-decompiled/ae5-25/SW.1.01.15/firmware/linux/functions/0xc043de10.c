// 功能：查找并返回控制台对应的 tty 设备：down 锁后遍历 console_drivers 调用 device 回调，找到即返回，最后 console_unlock。
// 名称：console_device
// 地址：0xc043de10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int console_device(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  down(&DAT_c080a5c8);
  iVar1 = _DAT_c0839cb4;
  if (_DAT_c08397d4 == 0) {
    _DAT_c08397d8 = 1;
    _DAT_c08397dc = 1;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
    if ((*(code **)(iVar1 + 0x18) != (code *)0x0) &&
       (iVar2 = (**(code **)(iVar1 + 0x18))(iVar1,param_1), iVar2 != 0)) goto LAB_c043de48;
  }
  iVar2 = 0;
LAB_c043de48:
  console_unlock();
  return iVar2;
}
