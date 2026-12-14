// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_interrupt、FUN_000850cc，操作全局量 DAT_000d9218、LAB_0008ccf2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008ccdc
// 地址：0x8ccdc
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008cd14) */

undefined4 FUN_0008ccdc(int param_1,int *param_2,undefined4 param_3)

{
  int iVar2;
  undefined4 uVar1;
  int *piVar3;
  undefined8 uVar4;
  int local_18;
  int *local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  if (DAT_000d9218 != (code *)0x0) {
    uVar4 = (*DAT_000d9218)();
    iVar2 = (int)uVar4;
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)((ulonglong)uVar4 >> 0x20);
    if (iVar2 == -0x16) goto LAB_0008ccf2;
  }
  software_interrupt(0);
  if ((param_1 != -0x26) && (param_1 == 0)) {
    *param_2 = local_18;
    param_2[1] = (int)local_14;
    return 0;
  }
  iVar2 = param_1;
  piVar3 = &local_18;
LAB_0008ccf2:
  uVar1 = FUN_000850cc(iVar2,piVar3);
  return uVar1;
}
