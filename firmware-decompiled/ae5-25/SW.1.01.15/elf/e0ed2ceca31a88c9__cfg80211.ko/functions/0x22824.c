// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __memzero、nla_parse、FUN_0001e2bc，操作全局量 DAT_0002d984，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022824
// 地址：0x22824
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00022824(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  undefined1 auStack_1c [4];
  int local_18;
  int iStack_14;

  __memzero(param_2,0x20);
  param_2[5] = -1;
  param_2[6] = -1;
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar4 + 0x140) == 0) {
    if (*(int *)(iVar4 + 0x1c) != 0) {
      *param_2 = *(int *)(iVar4 + 0x1c) + 4;
      param_2[2] = **(ushort **)(*(int *)(param_1 + 0x14) + 0x1c) - 4;
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (*(int *)(iVar4 + 0x28) != 0) {
      param_2[1] = *(int *)(iVar4 + 0x28) + 4;
      param_2[3] = **(ushort **)(*(int *)(param_1 + 0x14) + 0x28) - 4;
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      param_2[5] = (uint)*(byte *)(*(int *)(iVar4 + 0x20) + 4);
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (*(int *)(iVar4 + 0x24) != 0) {
      param_2[4] = *(int *)(*(int *)(iVar4 + 0x24) + 4);
      iVar4 = *(int *)(param_1 + 0x14);
    }
    iVar4 = *(int *)(iVar4 + 0x2c);
    cVar5 = iVar4 != 0;
    *(char *)(param_2 + 7) = cVar5;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xa0);
    cVar6 = iVar1 != 0;
    *(char *)((int)param_2 + 0x1d) = cVar6;
    if (iVar4 != 0) {
      *(undefined2 *)((int)param_2 + 0x1e) = 0x101;
    }
    if (iVar1 != 0) {
      *(undefined1 *)((int)param_2 + 0x1f) = 1;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar4 + 0xdc) != 0) {
      uVar2 = *(uint *)(*(int *)(iVar4 + 0xdc) + 4);
      param_2[6] = uVar2;
      if (2 < uVar2) {
        return -0x16;
      }
      iVar4 = *(int *)(param_1 + 0x14);
    }
    puVar3 = *(ushort **)(iVar4 + 0x1b8);
    if (puVar3 != (ushort *)0x0) {
      iVar4 = nla_parse(auStack_1c,2,puVar3 + 2,*puVar3 - 4,&DAT_0002d984);
      if (iVar4 != 0) {
        return iVar4;
      }
      cVar5 = (char)param_2[7];
      cVar6 = *(char *)((int)param_2 + 0x1d);
      *(bool *)((int)param_2 + 0x1e) = local_18 != 0;
      *(bool *)((int)param_2 + 0x1f) = iStack_14 != 0;
    }
  }
  else {
    iVar4 = FUN_0001e2bc(*(int *)(iVar4 + 0x140),param_2);
    if (iVar4 != 0) {
      return iVar4;
    }
    cVar5 = (char)param_2[7];
    cVar6 = *(char *)((int)param_2 + 0x1d);
  }
  if (cVar5 == '\0') {
    if (cVar6 == '\0') {
      if (param_2[5] == 0xffffffff) {
        return 0;
      }
      if ((uint)param_2[5] < 6) {
        return 0;
      }
    }
    else if (((*(char *)((int)param_2 + 0x1e) == '\0') && (*(char *)((int)param_2 + 0x1f) != '\0'))
            && ((param_2[5] == -1 || (param_2[5] - 4U < 2)))) {
      return 0;
    }
  }
  else if (cVar6 == '\0') {
    if (param_2[5] == 0xffffffff) {
      return 0;
    }
    if ((uint)param_2[5] < 4) {
      return 0;
    }
  }
  return -0x16;
}
