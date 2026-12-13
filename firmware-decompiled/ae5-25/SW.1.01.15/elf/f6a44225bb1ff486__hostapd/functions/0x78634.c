// 功能：功能未能确认；函数体调用了 FUN_00078634、FUN_000337a0。
// 名称：FUN_00078634
// 地址：0x78634
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078634(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;

  if (param_1 == (undefined4 *)0x0) {
LAB_0007863a:
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00078634(param_1[6]);
    if ((-1 < iVar2) && (iVar2 = FUN_00078634(param_1[7]), -1 < iVar2)) {
      if (param_1[1] == 3) goto LAB_0007863a;
      puVar3 = (undefined *)param_1[2];
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_000889a4;
      }
      FUN_000337a0(2,"JSON: Unexpected token state %d (name=%s type=%d)",param_1[1],puVar3,*param_1,
                   param_2);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
