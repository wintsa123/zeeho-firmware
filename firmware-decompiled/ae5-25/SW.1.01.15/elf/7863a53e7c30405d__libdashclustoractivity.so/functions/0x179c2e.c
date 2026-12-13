// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00179c2e
// 地址：0x179c2e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00179c2e(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;

  for (iVar3 = 0; iVar3 < (int)param_1; iVar3 = iVar3 + 1) {
    uVar1 = 0;
    do {
      bVar2 = *(byte *)(param_2 + uVar1);
      if (-1 < (char)*(byte *)(param_2 + uVar1)) {
        bVar2 = *(byte *)(param_2 + uVar1) ^ ~((char)(iVar3 >> 1) + (char)(uVar1 / 3)) & 1U;
      }
      *(byte *)(param_3 + uVar1) = bVar2;
      uVar1 = uVar1 + 1;
    } while (param_1 != uVar1);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return;
}
