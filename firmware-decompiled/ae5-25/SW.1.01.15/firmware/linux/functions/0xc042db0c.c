// 功能：功能未能确认；工作队列的设置路径（workqueue_set_unbound_cpumask），调用 mutex_lock、apply_wqattrs_prepare、apply_wqattrs_commit。
// 名称：workqueue_set_unbound_cpumask
// 地址：0xc042db0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int workqueue_set_unbound_cpumask(uint *param_1)

{
  int *piVar1;
  int **ppiVar2;
  int **ppiVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piStack_28;
  int *piStack_24;

  uVar5 = *param_1 & DAT_c0800828 & 1;
  *param_1 = uVar5;
  if (uVar5 == 0) {
    return -0x16;
  }
  mutex_lock(&DAT_c0808aa8);
  uVar5 = _DAT_c08383a4;
  _DAT_c08383a4 = *param_1;
  puVar6 = DAT_c0808b18;
  piStack_28 = (int *)&piStack_28;
  ppiVar2 = &piStack_28;
  piStack_24 = (int *)&piStack_28;
  ppiVar3 = &piStack_28;
  if ((undefined4 **)DAT_c0808b18 != &DAT_c0808b18) {
    do {
      if (((int)(puVar6[0x1e] << 0x1e) < 0) && ((puVar6[0x1e] & 0x20000) == 0)) {
        iVar4 = apply_wqattrs_prepare(puVar6 + -2,puVar6[0x12]);
        if (iVar4 == 0) {
          piVar8 = piStack_28 + -2;
          if (&piStack_28 != (int **)piStack_28) {
            iVar4 = -0xc;
            piVar1 = (int *)(*piStack_28 + -8);
            goto LAB_c042dba6;
          }
          iVar4 = -0xc;
          goto LAB_c042dbf8;
        }
        *(int ***)(iVar4 + 8) = &piStack_28;
        *(int **)(iVar4 + 0xc) = piStack_24;
        piVar8 = (int *)(iVar4 + 8);
        *piStack_24 = iVar4 + 8;
        piStack_24 = piVar8;
      }
      puVar6 = (undefined4 *)*puVar6;
    } while ((undefined4 **)puVar6 != &DAT_c0808b18);
    ppiVar2 = (int **)piStack_28;
    ppiVar3 = (int **)piStack_24;
    if (&piStack_28 != (int **)piStack_28) {
      iVar4 = 0;
      piVar1 = (int *)(*piStack_28 + -8);
      piVar8 = piStack_28 + -2;
LAB_c042dba6:
      do {
        piVar7 = piVar1;
        if (iVar4 == 0) {
          apply_wqattrs_commit(piVar8);
        }
        apply_wqattrs_cleanup(piVar8);
        piVar1 = (int *)(piVar7[2] + -8);
        piVar8 = piVar7;
      } while (&piStack_28 != (int **)(piVar7 + 2));
      if (iVar4 != 0) {
LAB_c042dbf8:
        _DAT_c08383a4 = uVar5;
      }
      goto LAB_c042dbc8;
    }
  }
  piStack_24 = (int *)ppiVar3;
  piStack_28 = (int *)ppiVar2;
  iVar4 = 0;
LAB_c042dbc8:
  mutex_unlock(&DAT_c0808aa8);
  return iVar4;
}
