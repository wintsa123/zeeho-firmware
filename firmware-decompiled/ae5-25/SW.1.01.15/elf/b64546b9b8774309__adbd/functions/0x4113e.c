// 功能：功能未能确认；检查条件 param_1[4] != 0。
// 名称：FUN_0004113e
// 地址：0x4113e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004113e(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x20) != 0)) &&
     (iVar1 = FUN_00021760(param_1,2), iVar1 == 0)) {
    (**(code **)(*param_1 + 0x20))(param_1);
  }
  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) &&
     ((param_1[3] != 0 && (iVar1 = FUN_00021760(param_1,4), iVar1 == 0)))) {
    FUN_0002b000(param_1[3],*(undefined4 *)(*param_1 + 0x44));
    FUN_0002a054(param_1[3]);
  }
  if (param_1[4] != 0) {
    FUN_000425f6(param_1[4]);
  }
  if (param_1[1] != 0) {
    FUN_0003d1ec(param_1[1]);
  }
  memset(param_1,0,0x18);
  return 1;
}
