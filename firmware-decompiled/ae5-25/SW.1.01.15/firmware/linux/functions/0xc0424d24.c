// 功能：从 sigqueue 链取出指定信号：找到首个匹配节点并摘除、复制 siginfo 到输出、清除 pending 位图，并释放非保留节点。
// 名称：collect_signal
// 地址：0xc0424d24
// 组件：Linux
// 反编译器：Ghidra 12.2

void collect_signal(int param_1,int *param_2,int *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  if (param_2 == (int *)*param_2) {
    uVar2 = param_1 - 1U >> 5;
    param_2[uVar2 + 2] = param_2[uVar2 + 2] & ~(1 << (param_1 - 1U & 0x1f));
  }
  else {
    piVar5 = (int *)*param_2;
    piVar8 = (int *)0x0;
    do {
      while (piVar7 = piVar5, piVar7[3] == param_1) {
        if (piVar8 != (int *)0x0) goto LAB_c0424d6a;
        piVar5 = (int *)*piVar7;
        piVar8 = piVar7;
        if (param_2 == (int *)*piVar7) goto LAB_c0424d4c;
      }
      piVar5 = (int *)*piVar7;
    } while (param_2 != (int *)*piVar7);
LAB_c0424d4c:
    uVar2 = param_1 - 1U >> 5;
    param_2[uVar2 + 2] = param_2[uVar2 + 2] & ~(1 << (param_1 - 1U & 0x1f));
    if (piVar8 != (int *)0x0) {
LAB_c0424d6a:
      piVar5 = (int *)piVar8[1];
      iVar3 = *piVar8;
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      *piVar8 = (int)piVar8;
      piVar8[1] = (int)piVar8;
      if (piVar8[5] < 0) {
        mmiocpy(param_3,piVar8 + 3,0x80);
      }
      else {
        iVar3 = piVar8[4];
        iVar4 = piVar8[5];
        iVar6 = piVar8[6];
        *param_3 = piVar8[3];
        param_3[1] = iVar3;
        param_3[2] = iVar4;
        param_3[3] = iVar6;
        iVar3 = piVar8[8];
        iVar4 = piVar8[9];
        iVar6 = piVar8[10];
        param_3[4] = piVar8[7];
        param_3[5] = iVar3;
        param_3[6] = iVar4;
        param_3[7] = iVar6;
      }
      uVar1 = 0;
      if ((piVar8[2] & 1U) != 0) {
        if (param_3[2] == 0x1fffe) {
          uVar1 = 0;
          if (param_3[6] != 0) {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 0;
        }
      }
      *param_4 = uVar1;
      if (piVar8[2] << 0x1f < 0) {
        return;
      }
      __sigqueue_free_part_0(piVar8);
      return;
    }
  }
  *param_3 = param_1;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  return;
}
