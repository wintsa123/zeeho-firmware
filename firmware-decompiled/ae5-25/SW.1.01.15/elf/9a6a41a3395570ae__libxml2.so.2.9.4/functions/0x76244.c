// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00076244
// 地址：0x76244
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00076244(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0x12) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = 0;
    if (iVar1 != 0) {
      do {
        if ((*(uint *)(iVar1 + 4) == 0xd || (*(uint *)(iVar1 + 4) & 0xfffffff7) == 1) &&
           (iVar2 = iVar2 + 1, param_2 == iVar2)) {
          return iVar1;
        }
        iVar1 = *(int *)(iVar1 + 0x18);
        if (param_2 < iVar2) {
          return iVar1;
        }
      } while (iVar1 != 0);
      return 0;
    }
  }
  return 0;
}
