// 功能：功能未能确认；可见对 _cond_resched、dput 的调用。
// 名称：scan_positives
// 地址：0xc04a9acc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * scan_positives(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined1 auStack_a0 [128];

  piVar2 = (int *)*param_2;
  piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x78);
  if (piVar2 != piVar4) {
    do {
      piVar5 = piVar2;
      if (-1 < piVar2[-0x1c] << 2) {
        if ((piVar2[-0x12] != 0) && (piVar2[-0x19] != 0)) {
          bVar6 = param_3 != 0;
          param_3 = param_3 + -1;
          param_4 = param_4 + -1 + (uint)bVar6;
          if (param_3 == 0 && param_4 == 0) {
            if ((piVar2[-0x12] != 0) &&
               (piVar3 = piVar2 + -0x1c, piVar2[-0x19] != 0 && piVar3 != (int *)0x0)) {
              piVar2[-7] = piVar2[-7] + 1;
              goto LAB_c04a9b4c;
            }
            param_3 = 1;
            param_4 = 0;
          }
        }
        if (*(int *)((uint)(auStack_a0 + 0x80) & 0xffffe000) << 0x1e < 0) {
          piVar3 = *(int **)(param_1 + 0x74);
          piVar5 = (int *)(param_1 + 0x70);
          iVar1 = *(int *)(param_1 + 0x70);
          *(int **)(iVar1 + 4) = piVar3;
          *piVar3 = iVar1;
          iVar1 = *piVar2;
          *(int **)(iVar1 + 4) = piVar5;
          *(int *)(param_1 + 0x70) = iVar1;
          *(int **)(param_1 + 0x74) = piVar2;
          *piVar2 = (int)piVar5;
          _cond_resched();
        }
      }
      piVar2 = (int *)*piVar5;
    } while (piVar2 != piVar4);
  }
  piVar3 = (int *)0x0;
  piVar2 = piVar4;
LAB_c04a9b4c:
  dput(*param_5);
  *param_5 = piVar3;
  return piVar2;
}
