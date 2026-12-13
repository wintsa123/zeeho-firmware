// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0003bd14
// 地址：0x3bd14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003bd14(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;

  bVar2 = *param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  while (pbVar1 = param_1 + -8, bVar2 < *pbVar1) {
    *(undefined4 *)param_1 = *(undefined4 *)pbVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + -4);
    param_1 = pbVar1;
  }
  *param_1 = bVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  return;
}
