// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000760a0、FUN_0002bf8a、FUN_0003fc74、FUN_00026f7c、FUN_0003ffa8，根据条件分支处理，返回处理结果。
// 名称：FUN_000760f4
// 地址：0x760f4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000760f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;

  local_c = 0;
  puVar1 = (undefined4 *)FUN_000760a0();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar2 = FUN_0002bf8a(param_1);
    *puVar1 = uVar2;
    puVar1[1] = 0;
    uVar2 = FUN_0003fc74();
    puVar1[2] = uVar2;
    if (((puVar1[2] == 0) || (local_c = FUN_00026f7c(), local_c == 0)) ||
       (iVar3 = FUN_0003ffa8(puVar1[2],local_c), iVar3 == 0)) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_000760b6(puVar1);
      }
      if (local_c != 0) {
        FUN_00026f92(local_c);
      }
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00023468(local_c,param_2,param_3);
    }
  }
  return puVar1;
}
