// 功能：功能未能确认；函数体调用了 FUN_00053bf4。
// 名称：FUN_00053ccc
// 地址：0x53ccc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00053ccc(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_1c;
  undefined4 uStack_18;

  piVar3 = &local_1c;
  local_1c = param_2;
  uStack_18 = param_3;
  for (; iVar1 = DAT_000d9b98, param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    uVar2 = param_1[1];
    *piVar3 = DAT_000d9b98;
    DAT_000d9b98 = DAT_000d9b98 + 8;
    uVar2 = FUN_00053bf4(uVar2);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    piVar3 = (int *)*piVar3;
  }
  *piVar3 = 0;
  return local_1c;
}
