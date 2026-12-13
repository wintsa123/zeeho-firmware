// 功能：功能未能确认；可见调用方 xmlAddAttributeDecl。
// 名称：FUN_0005675c
// 地址：0x5675c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005675c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x2c), iVar2 == 0)) {
    return 0;
  }
  iVar3 = 0;
LAB_00056780:
  do {
    if (*(int *)(iVar2 + 0x28) == 2) {
      iVar3 = iVar3 + 1;
      if (iVar3 < 2) {
        uVar1 = 0;
      }
      else {
        uVar1 = param_2 & 1;
      }
      if (uVar1 != 0) {
        FUN_000554e8(0,param_1,0x208,"Element %s has too many ID attributes defined : %s\n",
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 8),0);
        iVar2 = *(int *)(iVar2 + 0x24);
        if (iVar2 == 0) {
          return iVar3;
        }
        goto LAB_00056780;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x24);
    if (iVar2 == 0) {
      return iVar3;
    }
  } while( true );
}
