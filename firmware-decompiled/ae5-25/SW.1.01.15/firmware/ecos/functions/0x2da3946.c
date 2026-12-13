// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_ram_02da3946
// 地址：0x2da3946
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02da3946(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar3 = 0;
  iVar1 = 0xd;
  do {
    iVar4 = *(int *)(unaff_gp + 0x18ba0 + iVar3 * 0x18);
    if (iVar4 == 0) {
      if (iVar1 == 0xd) {
        iVar1 = iVar3;
      }
    }
    else if (iVar4 == param_1) {
      iVar1 = unaff_gp + 0x18ba0 + iVar3 * 0x18;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 0xc) = param_4;
      *(int *)(iVar1 + 0x10) = param_5;
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xd);
  if (iVar1 == 0xd) {
    return -1;
  }
  piVar2 = (int *)(unaff_gp + 0x18ba0 + iVar1 * 0x18);
  *piVar2 = param_1;
  piVar2[4] = param_5;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  return iVar1;
}
