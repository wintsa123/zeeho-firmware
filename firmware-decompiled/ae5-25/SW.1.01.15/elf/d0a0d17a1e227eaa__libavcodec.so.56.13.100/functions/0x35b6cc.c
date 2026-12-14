// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0035b71c、LAB_0035b7b8，根据条件分支处理，读写参数对象字段，使用常量 0x2c54、0x10ac、0x2cc。
// 名称：FUN_0035b6cc
// 地址：0x35b6cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035b6cc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(char *)(param_1 + 0x2c54) == '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10ac);
  iVar3 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + iVar1;
  if ((*(char *)(param_1 + 0x2c54) == '\x01') || (8 < *(byte *)(param_1 + 0x1e80))) {
    if (iVar1 != 0) {
LAB_0035b71c:
      piVar4 = (int *)(param_1 + 0x2d80);
      (**(code **)(param_1 + 0x1c90))
                (*piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x80,
                 *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74));
      (**(code **)(param_1 + 0x1c90))
                (*piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x180,
                 *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x100);
      if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
        (**(code **)(param_1 + 0x1c90))
                  (*piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200,
                   *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200);
        (**(code **)(param_1 + 0x1c90))
                  (*piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280,
                   *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280);
      }
    }
LAB_0035b7b8:
    iVar1 = *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74);
    (**(code **)(param_1 + 0x1c90))(iVar1,iVar1 + 0x80);
    iVar1 = *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74);
    (**(code **)(param_1 + 0x1c90))(iVar1 + 0x100,iVar1 + 0x180);
    iVar1 = *(int *)(param_1 + 0x10ac);
    if (iVar1 == *(int *)(param_1 + 0x2c4) + -1) {
      if ((*(int *)(param_1 + 0x16e0) == 0) &&
         (((*(char *)(param_1 + 0x2c54) == '\x01' || (8 < *(byte *)(param_1 + 0x1e80))) ||
          (*(char *)(*(int *)(param_1 + 0x2c4c) + (iVar3 - *(int *)(param_1 + 0x2cc))) != '\0')))) {
        (**(code **)(param_1 + 0x1c8c))
                  (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x100,
                   *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74));
        (**(code **)(param_1 + 0x1c8c))
                  (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x180,
                   *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x80);
        if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
          (**(code **)(param_1 + 0x1c8c))
                    (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200,
                     *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200);
          (**(code **)(param_1 + 0x1c8c))
                    (*(int *)(param_1 + 0x2d88) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280,
                     *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280);
        }
      }
      iVar1 = *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74);
      (**(code **)(param_1 + 0x1c8c))(iVar1,iVar1 + 0x100);
      iVar1 = *(int *)(param_1 + 0x2d7c) * 0x300 + *(int *)(param_1 + 0x2d74);
      (**(code **)(param_1 + 0x1c8c))(iVar1 + 0x80,iVar1 + 0x180);
      iVar1 = *(int *)(param_1 + 0x10ac);
    }
    if (iVar1 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x2c54) != '\x01') {
      iVar2 = *(int *)(param_1 + 0x2c4c);
      goto LAB_0035b81a;
    }
    if (*(int *)(param_1 + 0x16e0) != 0) goto LAB_0035b9e0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c4c);
    if (*(char *)(iVar2 + iVar3) != '\0') {
      if ((iVar1 != 0) && (*(char *)(iVar2 + iVar3 + -1) != '\0')) goto LAB_0035b71c;
      goto LAB_0035b7b8;
    }
    if (iVar1 == 0) {
      return;
    }
LAB_0035b81a:
    if (*(char *)(iVar2 + iVar3 + -1) == '\0') {
      return;
    }
    if ((*(int *)(param_1 + 0x16e0) != 0) ||
       ((*(byte *)(param_1 + 0x1e80) < 9 &&
        (*(char *)(iVar2 + (iVar3 - *(int *)(param_1 + 0x2cc)) + -1) == '\0')))) goto LAB_0035b9e0;
  }
  piVar4 = (int *)(param_1 + 0x2d80);
  (**(code **)(param_1 + 0x1c8c))
            (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x100,
             *piVar4 * 0x300 + *(int *)(param_1 + 0x2d74));
  (**(code **)(param_1 + 0x1c8c))
            (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x180,
             *piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x80);
  if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
    (**(code **)(param_1 + 0x1c8c))
              (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200,
               *piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x200);
    (**(code **)(param_1 + 0x1c8c))
              (*(int *)(param_1 + 0x2d84) * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280,
               *piVar4 * 0x300 + *(int *)(param_1 + 0x2d74) + 0x280);
  }
LAB_0035b9e0:
  iVar1 = *(int *)(param_1 + 0x2d80) * 0x300 + *(int *)(param_1 + 0x2d74);
  (**(code **)(param_1 + 0x1c8c))(iVar1,iVar1 + 0x100);
  iVar1 = *(int *)(param_1 + 0x2d80) * 0x300 + *(int *)(param_1 + 0x2d74);
                    /* WARNING: Could not recover jumptable at 0x0035ba14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1c8c))(iVar1 + 0x80,iVar1 + 0x180);
  return;
}
