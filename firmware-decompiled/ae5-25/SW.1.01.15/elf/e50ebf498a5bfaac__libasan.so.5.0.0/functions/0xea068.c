// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e5c14、FUN_000e5c1c、FUN_000e47e0、FUN_000e47f4、FUN_000e6ef0，使用字符串 "Tracer caught signal %d: addr=0x%zx pc=0x%zx …"，并访问全局量 DAT_00589ef8，根据条件分支处理。
// 名称：FUN_000ea068
// 地址：0xea068
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ea068(int param_1,undefined4 param_2,undefined4 param_3)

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
  local_28 = FUN_000e5c14(&local_30);
  local_18 = FUN_000e5c1c(&local_30);
  local_14 = FUN_000e47e0(&local_30);
  FUN_000e47f4(&local_30);
  FUN_000e6ef0("Tracer caught signal %d: addr=0x%zx pc=0x%zx sp=0x%zx\n",param_1,local_28,uStack_24,
               local_20);
  piVar1 = DAT_00589ef8;
  if (DAT_00589ef8 != (int *)0x0) {
    if (param_1 == 6) {
      FUN_000ea03c(DAT_00589ef8);
    }
    else {
      FUN_000e9fa8();
    }
    iVar2 = FUN_000ed640(0xea109);
    if (iVar2 == 0) {
      FUN_000e0fd4("RemoveDieCallback(TracerThreadDieCallback)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    *(undefined4 *)(*piVar1 + 0x38) = 1;
    DAT_00589ef8 = (int *)0x0;
  }
  if (param_1 == 6) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000e3780(uVar3);
}
