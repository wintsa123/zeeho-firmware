// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0006b69e
// 地址：0x6b69e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006b69e(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_0006b640(param_1);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_2 + 0x14);
    puVar3 = *(undefined4 **)(param_1 + 0x14);
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar3[5] = puVar2[5];
  }
  return iVar1 != 0;
}
