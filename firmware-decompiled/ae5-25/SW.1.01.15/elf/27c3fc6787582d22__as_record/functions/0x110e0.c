// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000110e0
// 地址：0x110e0
// 组件：as_record
// 反编译器：Ghidra 12.2

int FUN_000110e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 0;
  puVar2 = &DAT_000230a8;
  while (((puVar2[1] != param_1 || (puVar2[2] != param_2)) || (puVar2[3] != param_3))) {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 5;
    if (iVar1 == 0x60) {
      return -1;
    }
  }
  (&DAT_000230b8)[iVar1 * 0x14] = 1;
  return iVar1;
}
