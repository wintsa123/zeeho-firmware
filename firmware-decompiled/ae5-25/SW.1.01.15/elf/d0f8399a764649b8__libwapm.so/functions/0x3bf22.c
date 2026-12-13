// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0003bf22
// 地址：0x3bf22
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003bf22(ushort *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  uVar3 = *(undefined4 *)(param_1 + 2);
  while (puVar1 = param_1 + -4, uVar2 < *puVar1) {
    *(undefined4 *)param_1 = *(undefined4 *)puVar1;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + -2);
    param_1 = puVar1;
  }
  *param_1 = uVar2;
  *(undefined4 *)(param_1 + 2) = uVar3;
  return;
}
