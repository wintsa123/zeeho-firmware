// 功能：读取 instantiation_keyring。
// 名称：get_instantiation_keyring
// 地址：0xc0500f04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_instantiation_keyring(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  *param_3 = 0;
  if (param_1 != 0) {
    if (0 < param_1) {
      uVar2 = lookup_user_key(param_1,1,4,param_1,param_4);
      if (uVar2 < 0xfffff001) {
        *param_3 = uVar2 & 0xfffffffe;
        return 0;
      }
      return uVar2;
    }
    if (param_1 == -7) {
      return 0xffffffea;
    }
    if (param_1 < -8) {
      return 0xffffff82;
    }
    piVar3 = *(int **)(param_2 + 4);
    if (piVar3 != (int *)0x0) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    *param_3 = (uint)piVar3;
  }
  return 0;
}
