// 功能：注册 qdisc。
// 名称：register_qdisc
// 地址：0xc063e788
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 register_qdisc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (_DAT_c084c474 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_c084c474;
  }
  else {
    puVar2 = _DAT_c084c474;
    while( true ) {
      iVar1 = strcmp((char *)(param_1 + 2),(char *)(puVar2 + 2));
      if (iVar1 == 0) {
        return 0xffffffef;
      }
      if ((undefined4 *)*puVar2 == (undefined4 *)0x0) break;
      puVar2 = (undefined4 *)*puVar2;
    }
  }
  if (param_1[7] == 0) {
    param_1[7] = 0xc063d421;
    if (param_1[9] == 0) goto LAB_c063e7ee;
LAB_c063e7c2:
    if (param_1[8] != 0) goto LAB_c063e7c6;
  }
  else {
    if (param_1[9] != 0) goto LAB_c063e7c2;
LAB_c063e7ee:
    if (param_1[8] != 0) {
      return 0xffffffea;
    }
    param_1[9] = 0xc063d42d;
  }
  param_1[8] = 0xc063d42d;
LAB_c063e7c6:
  iVar1 = param_1[1];
  if ((iVar1 == 0) ||
     (((((*(int *)(iVar1 + 0x10) != 0 && (*(int *)(iVar1 + 0x14) != 0)) &&
        (*(int *)(iVar1 + 0x20) != 0)) && (*(int *)(iVar1 + 8) != 0)) &&
      ((*(int *)(iVar1 + 0x24) == 0 ||
       ((*(int *)(iVar1 + 0x2c) != 0 && (*(int *)(iVar1 + 0x30) != 0)))))))) {
    *param_1 = 0;
    *puVar2 = param_1;
    return 0;
  }
  return 0xffffffea;
}
