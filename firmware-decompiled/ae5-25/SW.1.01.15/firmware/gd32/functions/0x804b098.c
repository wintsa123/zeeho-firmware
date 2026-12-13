// 功能：处理堆块释放，空指针直接返回，其他情况按块头信息维护空闲链表。
// 名称：FUN_0804b098
// 地址：0x804b098
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804b098(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r1;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;

  if (param_2 == 0) {
    return;
  }
  piVar5 = (int *)(param_2 + -4);
  if (*(int *)(param_2 + -4) < 0) {
    piVar5 = (int *)((int)piVar5 + *(int *)(param_2 + -4));
  }
  FUN_0804c8bc();
  piVar3 = (int *)&DAT_2000e8a8;
  piVar1 = extraout_r1;
  if (_DAT_2000e8a8 != (int *)0x0) {
    piVar4 = _DAT_2000e8a8;
    if (_DAT_2000e8a8 <= piVar5) {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)piVar3[1];
        if (piVar4 == (int *)0x0) break;
      } while (piVar4 <= piVar5);
      piVar1 = (int *)*piVar3;
      if ((int *)((int)piVar3 + (int)piVar1) == piVar5) {
        piVar1 = (int *)((int)piVar1 + *piVar5);
        *piVar3 = (int)piVar1;
        if (piVar4 == (int *)((int)piVar3 + (int)piVar1)) {
          iVar2 = *piVar4;
          piVar3[1] = piVar4[1];
          piVar1 = (int *)((int)piVar1 + iVar2);
          *piVar3 = (int)piVar1;
        }
      }
      else if (piVar5 < (int *)((int)piVar3 + (int)piVar1)) {
        *param_1 = 0xc;
      }
      else {
        piVar1 = (int *)((int)piVar5 + *piVar5);
        bVar6 = piVar4 == piVar1;
        if (bVar6) {
          piVar1 = (int *)*piVar4;
          piVar4 = (int *)piVar4[1];
        }
        piVar5[1] = (int)piVar4;
        if (bVar6) {
          piVar1 = (int *)((int)piVar1 + *piVar5);
          *piVar5 = (int)piVar1;
        }
        piVar3[1] = (int)piVar5;
      }
      goto LAB_0804b0ba;
    }
    piVar1 = (int *)((int)piVar5 + *piVar5);
    if (_DAT_2000e8a8 == piVar1) {
      iVar2 = *_DAT_2000e8a8;
      _DAT_2000e8a8 = (int *)_DAT_2000e8a8[1];
      piVar1 = (int *)(iVar2 + *piVar5);
      *piVar5 = (int)piVar1;
    }
  }
  piVar5[1] = (int)_DAT_2000e8a8;
  _DAT_2000e8a8 = piVar5;
LAB_0804b0ba:
  FUN_0804c8c8(param_1,piVar1,piVar3,param_4);
  return;
}
