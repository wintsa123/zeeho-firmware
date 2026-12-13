// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_000348ac
// 地址：0x348ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

short FUN_000348ac(int *param_1)

{
  code *pcVar1;
  short sVar2;

  (**(code **)(*param_1 + 0x30))(param_1[0x25]);
  if ((short)param_1[0x24] == -1) {
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  sVar2 = (short)param_1[0x24] + 1;
  pcVar1 = *(code **)(*param_1 + 0x34);
  *(short *)(param_1 + 0x24) = sVar2;
  (*pcVar1)(param_1[0x25]);
  return sVar2;
}
