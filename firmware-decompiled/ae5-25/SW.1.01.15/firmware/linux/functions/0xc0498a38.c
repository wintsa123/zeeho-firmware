// 功能：RCU 模式下处理“..”：沿 dentry 父指针与 mount 父链向上回溯，跳过挂载根并检查 rename_lock 序号，任一序号不一致返回 -ECHILD 交由 ref-walk 重试。
// 名称：follow_dotdot_rcu
// 地址：0xc0498a38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 follow_dotdot_rcu(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar3 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar5 = param_1[8];
  if (piVar3 == (int *)param_1[6]) goto LAB_c0498a82;
LAB_c0498a50:
  if ((int *)*piVar3 == piVar1) {
    piVar1 = (int *)piVar3[-1];
    iVar2 = piVar1[1];
    iVar6 = piVar1[10];
    if (iVar2 << 0x1f < 0) {
      do {
        iVar2 = piVar1[1];
      } while (iVar2 << 0x1f < 0);
      iVar4 = param_1[0xb];
    }
    else {
      iVar4 = param_1[0xb];
    }
    if (iVar4 != _DAT_c08448ac) {
      return 0xfffffff6;
    }
    piVar3 = (int *)(piVar3[-2] + 0x10);
    if (piVar3 == (int *)*param_1) goto LAB_c0498b04;
    param_1[10] = iVar2;
    param_1[1] = (int)piVar1;
    *param_1 = (int)piVar3;
    iVar5 = iVar6;
    if (piVar3 != (int *)param_1[6]) goto LAB_c0498a50;
LAB_c0498a82:
    if ((int *)param_1[7] == piVar1) goto LAB_c0498a88;
    goto LAB_c0498a50;
  }
  iVar6 = piVar1[4];
  iVar5 = *(int *)(iVar6 + 0x28);
  iVar2 = *(int *)(iVar6 + 4);
  while (iVar2 << 0x1f < 0) {
    iVar2 = *(int *)(iVar6 + 4);
  }
  if (param_1[10] == piVar1[1]) {
    param_1[1] = iVar6;
    param_1[10] = iVar2;
    iVar2 = path_connected(param_1);
    if (iVar2 != 0) {
LAB_c0498b04:
      piVar1 = (int *)param_1[1];
LAB_c0498a88:
      iVar2 = *piVar1;
      while (iVar2 << 0xf < 0) {
        iVar2 = __lookup_mnt(*param_1);
        if (param_1[0xb] != _DAT_c08448ac) {
          return 0xfffffff6;
        }
        if (iVar2 == 0) break;
        *param_1 = iVar2 + 0x10;
        iVar6 = *(int *)(iVar2 + 0x10);
        param_1[1] = iVar6;
        iVar5 = *(int *)(iVar6 + 0x28);
        iVar2 = *(int *)(iVar6 + 4);
        while (iVar2 << 0x1f < 0) {
          iVar2 = *(int *)(iVar6 + 4);
        }
        param_1[10] = iVar2;
        iVar2 = *(int *)param_1[1];
      }
      param_1[8] = iVar5;
      return 0;
    }
  }
  return 0xfffffff6;
}
