// 功能：修改 cpuset 前的合法性校验：遍历子 css 校验 cpuset 掩码是其父集（is_cpuset_subset），并在缩小 CPU 掩码时调用 cpuset_cpumask_can_shrink。
// 名称：validate_change
// 地址：0xc045c600
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c650) */
/* WARNING: Removing unreachable block (ram,0xc045c618) */
/* WARNING: Removing unreachable block (ram,0xc045c692) */

undefined4 validate_change(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  for (iVar1 = css_next_child(0,param_1); iVar1 != 0; iVar1 = css_next_child(iVar1,param_1)) {
    if ((*(int *)(iVar1 + 0x68) << 0x1f < 0) &&
       (((*(int *)(iVar1 + 0x3c) << 0x1f < 0 || (-1 < *(int *)(iVar1 + 0xc) << 0x1e)) &&
        (iVar2 = is_cpuset_subset(iVar1,param_2), iVar2 == 0)))) {
      return 0xfffffff0;
    }
  }
  if (param_1 == (int *)&DAT_c0817c40) {
    return 0;
  }
  iVar1 = param_1[9];
  piVar3 = (int *)css_next_child(0,iVar1);
  do {
    while( true ) {
      if (piVar3 == (int *)0x0) {
        if (((*(int *)(*param_1 + 0x74) != 0) || (param_1[0x24] != 0)) &&
           (((param_1[0x1b] << 0x1f < 0 && (-1 < *(int *)(param_2 + 0x6c) << 0x1f)) ||
            ((param_1[0x1c] << 0x1f < 0 && (-1 < *(int *)(param_2 + 0x70) << 0x1f)))))) {
          return 0xffffffe4;
        }
        if (-1 < param_1[0x1a] << 0x1e) {
          return 0;
        }
        iVar1 = cpuset_cpumask_can_shrink(param_1 + 0x1b,param_2 + 0x6c);
        if (iVar1 == 0) {
          return 0xfffffff0;
        }
        return 0;
      }
      if ((piVar3[0x1a] << 0x1f < 0) && ((piVar3[0xf] << 0x1f < 0 || (-1 < piVar3[3] << 0x1e))))
      break;
LAB_c045c682:
      piVar3 = (int *)css_next_child(piVar3,iVar1);
    }
    iVar2 = *(int *)(param_2 + 0x68);
    if ((-1 < iVar2 << 0x1e) && (iVar2 = piVar3[0x1a], -1 < iVar2 << 0x1e)) {
      if (((*(int *)(param_2 + 0x68) << 0x1d < 0) || (piVar3[0x1a] << 0x1d < 0)) &&
         (param_1 != piVar3)) {
LAB_c045c678:
        if ((int)((*(uint *)(param_2 + 0x70) & piVar3[0x1c]) << 0x1f) < 0) {
          return 0xffffffea;
        }
      }
      goto LAB_c045c682;
    }
    if (param_1 != piVar3) {
      if ((int)((*(uint *)(param_2 + 0x6c) & piVar3[0x1b]) << 0x1f) < 0) {
        return 0xffffffea;
      }
      if ((*(int *)(param_2 + 0x68) << 0x1d < 0) || (piVar3[0x1a] << 0x1d < 0)) goto LAB_c045c678;
      goto LAB_c045c682;
    }
    iVar4 = *(int *)(param_2 + 0x68);
    if (-1 < iVar4 << 0x1d) {
      iVar4 = param_1[0x1a];
    }
    piVar3 = (int *)css_next_child(piVar3,iVar1,iVar2,iVar4);
  } while( true );
}
