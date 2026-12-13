// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：xmlDictExists
// 地址：0x9aa28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlDictExists(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int extraout_r1_00;
  void *pvVar4;
  void *__s1;
  int iVar5;
  int iVar6;
  int *piVar7;

  if (param_1 == 0) {
    return (void *)0x0;
  }
  if (param_2 == (char *)0x0) {
    return (void *)0x0;
  }
  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0x80) {
    iVar1 = FUN_0009a2ee();
  }
  else {
    iVar1 = FUN_0009a412(param_2,param_3);
  }
  FUN_000a638c(iVar1,iVar6);
  piVar3 = (int *)(extraout_r1 * 0x14 + *(int *)(param_1 + 4));
  if (piVar3[3] != 0) {
    while( true ) {
      piVar7 = (int *)*piVar3;
      if (piVar7 == (int *)0x0) break;
      if ((iVar1 == piVar3[4]) && (piVar3[2] == param_3)) {
        pvVar4 = (void *)piVar3[1];
        iVar2 = memcmp(pvVar4,param_2,param_3);
        if (iVar2 == 0) {
          return pvVar4;
        }
      }
      piVar3 = piVar7;
    }
    if ((iVar1 == piVar3[4]) && (piVar3[2] == param_3)) {
      pvVar4 = (void *)piVar3[1];
      iVar2 = memcmp(pvVar4,param_2,param_3);
      if (iVar2 == 0) {
        return pvVar4;
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return (void *)0x0;
  }
  iVar5 = *(int *)(iVar2 + 8);
  if (iVar6 == 0x80) {
    if (iVar5 != 0x80) {
      iVar1 = FUN_0009a412(param_2,param_3);
    }
  }
  else if (iVar5 == 0x80) {
    iVar1 = FUN_0009a2ee(param_2,param_3);
  }
  FUN_000a638c(iVar1,iVar5);
  piVar3 = (int *)(extraout_r1_00 * 0x14 + *(int *)(iVar2 + 4));
  pvVar4 = (void *)0x0;
  if (piVar3[3] != 0) {
    while( true ) {
      piVar7 = (int *)*piVar3;
      if (piVar7 == (int *)0x0) break;
      if ((iVar1 == piVar3[4]) && (piVar3[2] == param_3)) {
        pvVar4 = (void *)piVar3[1];
        iVar6 = memcmp(pvVar4,param_2,param_3);
        if (iVar6 == 0) {
          return pvVar4;
        }
      }
      piVar3 = piVar7;
    }
    pvVar4 = (void *)0x0;
    if ((iVar1 == piVar3[4]) && (piVar3[2] == param_3)) {
      __s1 = (void *)piVar3[1];
      iVar6 = memcmp(__s1,param_2,param_3);
      if (iVar6 == 0) {
        pvVar4 = __s1;
      }
    }
  }
  return pvVar4;
}
