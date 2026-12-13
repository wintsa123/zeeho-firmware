// 功能：功能未能确认；检查 param_3 与掩码 7 按位与的结果是否为零。
// 名称：memchr_inv
// 地址：0xc05338c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * memchr_inv(int *param_1,char param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (param_3 < 0x11) {
    if (param_3 != 0) {
      piVar1 = param_1;
      do {
        piVar3 = (int *)((int)piVar1 + 1);
        if ((char)*piVar1 != param_2) {
          return piVar1;
        }
        piVar1 = piVar3;
      } while (piVar3 != (int *)(param_3 + (int)param_1));
    }
  }
  else {
    uVar5 = (uint)param_1 & 7;
    piVar1 = param_1;
    if (uVar5 != 0) {
      piVar1 = (int *)((8 - uVar5) + (int)param_1);
      do {
        piVar3 = (int *)((int)param_1 + 1);
        if ((char)*param_1 != param_2) {
          if (param_1 != (int *)0x0) {
            return param_1;
          }
          break;
        }
        param_1 = piVar3;
      } while (piVar3 != piVar1);
      param_3 = (param_3 - 8) + uVar5;
    }
    iVar4 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    piVar3 = piVar1;
    do {
      piVar2 = piVar3 + 2;
      if (piVar3[1] != iVar4 || *piVar3 != iVar4) {
        do {
          piVar1 = (int *)((int)piVar3 + 1);
          if ((char)*piVar3 != param_2) {
            return piVar3;
          }
          piVar3 = piVar1;
        } while (piVar2 != piVar1);
        return (int *)0x0;
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)((param_3 & 0xfffffff8) + (int)piVar1));
    if ((param_3 & 7) == 0) {
      return (int *)0x0;
    }
    piVar1 = piVar2;
    do {
      piVar3 = (int *)((int)piVar1 + 1);
      if ((char)*piVar1 != param_2) {
        return piVar1;
      }
      piVar1 = piVar3;
    } while ((int *)((param_3 & 7) + (int)piVar2) != piVar3);
  }
  return (int *)0x0;
}
