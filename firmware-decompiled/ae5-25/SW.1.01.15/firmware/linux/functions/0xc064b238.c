// 功能：功能未能确认；可见循环处理逻辑。
// 名称：seq_next
// 地址：0xc064b238
// 组件：Linux
// 反编译器：Ghidra 12.2

int seq_next(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = *param_3;
  *param_3 = uVar4 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar4);
  iVar1 = *param_2;
  puVar3 = *(uint **)(param_1 + 0x48);
  if (iVar1 == 0) {
    uVar4 = *puVar3;
    while (*puVar3 = uVar4 + 1, uVar4 + 1 < 0x10) {
      uVar4 = *puVar3;
      iVar2 = *(int *)(*(int *)(DAT_c082e988 + 8) + uVar4 * 4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}
