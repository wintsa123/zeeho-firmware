// 功能：把新建的 css_set 关联到 cgroup：初始化 cset 与任务链表，挂入 cgroup 的 css_set 链并建立双向链接，必要时增加 cgroup 引用。
// 名称：link_css_set
// 地址：0xc04575d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045762a) */

void link_css_set(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_1 == (undefined4 *)*param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0457636);
    (*pcVar1)();
  }
  if (*(undefined1 **)(param_3 + 0xa8) == &DAT_c0841108) {
    *(int *)(param_2 + 0x24) = param_3;
  }
  piVar2 = (int *)*param_1;
  iVar4 = *piVar2;
  piVar3 = (int *)piVar2[1];
  piVar2[-2] = param_3;
  piVar2[-1] = param_2;
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  puVar5 = *(undefined4 **)(param_3 + 0xb0);
  *(int **)(param_3 + 0xb0) = piVar2;
  *piVar2 = param_3 + 0xac;
  piVar2[1] = (int)puVar5;
  *puVar5 = piVar2;
  puVar5 = *(undefined4 **)(param_2 + 0x20);
  *(int **)(param_2 + 0x20) = piVar2 + 2;
  piVar2[2] = param_2 + 0x1c;
  piVar2[3] = (int)puVar5;
  *puVar5 = piVar2 + 2;
  if (*(int *)(param_3 + 0x24) == 0) {
    return;
  }
  cgroup_get();
  return;
}
