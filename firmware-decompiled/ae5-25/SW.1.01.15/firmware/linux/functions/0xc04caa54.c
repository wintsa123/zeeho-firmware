// 功能：功能未能确认；可见对 xlate_dir、strlen 的调用。
// 名称：sysctl_follow_link
// 地址：0xc04caa54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysctl_follow_link(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  int aiStack_1c [2];

  iVar1 = *(int *)(*param_2 + 4);
  if (*(code **)(iVar1 + 0x34) != (code *)0x0) {
    iVar1 = (**(code **)(iVar1 + 0x34))();
  }
  uVar2 = xlate_dir(iVar1,*(undefined4 *)(*param_1 + 0x20));
  if (uVar2 < 0xfffff001) {
    __s = *(char **)*param_2;
    aiStack_1c[0] = 0;
    sVar3 = strlen(__s);
    iVar1 = find_entry(aiStack_1c,uVar2,__s,sVar3);
    if ((iVar1 == 0) || (*(int *)(aiStack_1c[0] + 0x10) != 0)) {
      uVar2 = 0xfffffffe;
    }
    else {
      *(int *)(aiStack_1c[0] + 4) = *(int *)(aiStack_1c[0] + 4) + 1;
      iVar4 = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 4) = iVar4;
      if (iVar4 == 0) {
        unuse_table_part_0();
      }
      uVar2 = 0;
      *param_1 = aiStack_1c[0];
      *param_2 = iVar1;
    }
  }
  return uVar2;
}
