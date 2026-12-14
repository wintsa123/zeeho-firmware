// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00022a58、FUN_00022a60、FUN_00021624、FUN_00021638、FUN_00023d34，使用字符串 "RemoveDieCallback(TracerThreadDieCallback)"，并访问全局量 DAT_004c2ff8，根据条件分支处理。
// 名称：FUN_00026eac
// 地址：0x26eac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026eac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 local_18;
  undefined4 local_14;

  local_30 = param_2;
  uStack_2c = param_3;
  local_28 = FUN_00022a58(&local_30);
  local_18 = FUN_00022a60(&local_30);
  local_14 = FUN_00021624(&local_30);
  FUN_00021638(&local_30);
  FUN_00023d34(0x3fc00,param_1,local_28,uStack_24,local_20);
  piVar1 = DAT_004c2ff8;
  if (DAT_004c2ff8 != (int *)0x0) {
    if (param_1 == 6) {
      FUN_00026e80(DAT_004c2ff8);
    }
    else {
      FUN_00026dec();
    }
    iVar2 = FUN_0002a484(0x26f4d);
    if (iVar2 == 0) {
      FUN_0001ddd8("RemoveDieCallback(TracerThreadDieCallback)");
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    }
    *(undefined4 *)(*piVar1 + 0x38) = 1;
    DAT_004c2ff8 = (int *)0x0;
  }
  if (param_1 == 6) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000205c4(uVar3);
}
