// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_00034dc4
// 地址：0x34dc4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00034dc4(int *param_1)

{
  bool bVar1;
  uint local_18 [3];

  *(undefined1 *)((int)param_1 + 0x82) = 0;
  bVar1 = *(char *)((int)param_1 + 0x81) != '\0';
  if (!bVar1) {
    *(undefined1 *)((int)param_1 + 0x81) = 1;
  }
  local_18[0] = (uint)bVar1;
  local_18[2] = (uint)!bVar1;
  local_18[1] = 0;
  if ((code *)param_1[0x32] != (code *)0x0) {
    (*(code *)param_1[0x32])(param_1,local_18,param_1[0x44]);
  }
  (**(code **)(*param_1 + 0x30))(param_1[0x2a]);
  FUN_00034d10(param_1,local_18);
  (**(code **)(*param_1 + 0x34))(param_1[0x2a]);
  return;
}
