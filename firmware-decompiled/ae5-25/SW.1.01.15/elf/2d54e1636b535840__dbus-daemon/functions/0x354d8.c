// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e974、FUN_0002f034、FUN_0002fb48、FUN_0002fae8、FUN_0002eaa4，使用字符串 "could not find watch %p to remove "，并访问全局量 LAB_00035520，根据条件分支处理。
// 名称：FUN_000354d8
// 地址：0x354d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000354d8(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_0002e974(param_2);
  piVar2 = (int *)FUN_0002f034(*(undefined4 *)(param_1 + 4),uVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_0002fb48();
    while (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 8);
      if (*(int *)(iVar3 + 4) == *piVar2) {
        if (param_2 == iVar4) {
LAB_00035520:
          FUN_0002fae8(piVar2,iVar3);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          FUN_0002eaa4(iVar4);
          if (*piVar2 == 0) {
            FUN_0002f088(*(undefined4 *)(param_1 + 4),uVar1);
                    /* WARNING: Could not recover jumptable at 0x00035558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),uVar1);
            return;
          }
          return;
        }
        break;
      }
      if (param_2 == iVar4) goto LAB_00035520;
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  FUN_0002f488("could not find watch %p to remove\n",param_2);
  return;
}
