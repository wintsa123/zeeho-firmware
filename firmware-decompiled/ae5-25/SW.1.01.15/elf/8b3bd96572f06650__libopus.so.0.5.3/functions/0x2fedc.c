// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_0002fedc
// 地址：0x2fedc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002fedc(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;

  if (param_3 < 1) {
    return;
  }
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = (uint)((longlong)(int)*puVar1 * (longlong)param_2) >> 8 |
              (int)((ulonglong)((longlong)(int)*puVar1 * (longlong)param_2) >> 0x20) << 0x18;
    puVar1 = puVar2;
  } while (param_1 + param_3 != puVar2);
  return;
}
