// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0004bace
// 地址：0x4bace
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004bace(int param_1,int param_2)

{
  int iVar1;

  if (((*(uint *)(param_1 + 0x28) & 4) == 0) || ((*(uint *)(param_1 + 0x30) & 4) != 0)) {
    if (param_2 == 0) {
      if ((*(uint *)(param_1 + 0x28) & 8) == 0) {
        iVar1 = 1;
      }
      else if ((*(uint *)(param_1 + 0x34) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 0x34) & 0x80) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = 2;
        }
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = FUN_0004b872(param_1);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else if ((iVar1 == 5) && ((*(uint *)(param_1 + 0x34) & 2) == 0)) {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
