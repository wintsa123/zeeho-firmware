// 功能：实现 xmlHashUpdateEntry3：设置、写入或发送数据；调用 xmlDictOwns、xmlDictLookup、FUN_000468ea、xmlStrdup、xmlStrEqual，操作全局量 LAB_00046e5e、LAB_00046ea6，根据条件分支处理，包含循环遍历。
// 名称：xmlHashUpdateEntry3
// 地址：0x46d3a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlHashUpdateEntry3(int *param_1,int param_2,int param_3,int param_4,int param_5,code *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar2 = param_4;
  if (param_1[3] != 0) {
    iVar1 = xmlDictOwns();
    if ((iVar1 == 0) && (param_2 = xmlDictLookup(param_1[3],param_2,0xffffffff), param_2 == 0)) {
      return 0xffffffff;
    }
    if (((param_3 != 0) && (iVar1 = xmlDictOwns(param_1[3],param_3), iVar1 == 0)) &&
       (param_3 = xmlDictLookup(param_1[3],param_3,0xffffffff), param_3 == 0)) {
      return 0xffffffff;
    }
    if (((param_4 != 0) && (iVar1 = xmlDictOwns(param_1[3],param_4), iVar1 == 0)) &&
       (param_4 = xmlDictLookup(param_1[3],param_4,0xffffffff), param_4 == 0)) {
      return 0xffffffff;
    }
  }
  iVar2 = FUN_000468ea(param_1 + 1,param_2,param_3,param_4,iVar2);
  piVar3 = (int *)(iVar2 * 0x18 + *param_1);
  if (piVar3[5] == 0) {
    piVar4 = (int *)0x0;
LAB_00046e5e:
    if (param_1[3] == 0) {
      iVar2 = xmlStrdup(param_2);
      piVar3[1] = iVar2;
      iVar2 = xmlStrdup(param_3);
      piVar3[2] = iVar2;
      iVar2 = xmlStrdup(param_4);
      piVar3[3] = iVar2;
    }
    else {
      piVar3[1] = param_2;
      piVar3[2] = param_3;
      piVar3[3] = param_4;
    }
    piVar3[5] = 1;
    iVar2 = param_1[2];
    piVar3[4] = param_5;
    *piVar3 = 0;
    param_1[2] = iVar2 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar3;
    }
  }
  else {
    piVar4 = piVar3;
    if (param_1[3] == 0) {
      while( true ) {
        piVar4 = piVar3;
        if (*piVar3 == 0) break;
        iVar2 = xmlStrEqual(piVar3[1],param_2);
        if (((iVar2 != 0) && (iVar2 = xmlStrEqual(piVar3[2],param_3), iVar2 != 0)) &&
           (iVar2 = xmlStrEqual(piVar3[3],param_4), iVar2 != 0)) goto LAB_00046ea6;
        piVar3 = (int *)*piVar3;
      }
      iVar2 = xmlStrEqual(piVar3[1],param_2);
      if (((iVar2 == 0) || (iVar2 = xmlStrEqual(piVar3[2],param_3), iVar2 == 0)) ||
         (iVar2 = xmlStrEqual(piVar3[3],param_4), iVar2 == 0)) goto LAB_00046e48;
LAB_00046ea6:
      if (param_6 != (code *)0x0) {
        param_2 = piVar3[1];
        goto LAB_00046e22;
      }
    }
    else {
      while( true ) {
        if ((int *)*piVar4 == (int *)0x0) break;
        if (((param_2 == piVar4[1]) && (piVar4[2] == param_3)) && (piVar4[3] == param_4))
        goto LAB_00046e1a;
        piVar4 = (int *)*piVar4;
      }
      if (((param_2 != piVar4[1]) || (piVar4[2] != param_3)) || (piVar4[3] != param_4)) {
LAB_00046e48:
        piVar3 = (int *)(*xmlMalloc)(0x18);
        if (piVar3 == (int *)0x0) {
          return 0xffffffff;
        }
        goto LAB_00046e5e;
      }
LAB_00046e1a:
      if (param_6 != (code *)0x0) {
LAB_00046e22:
        (*param_6)(piVar4[4],param_2);
      }
    }
    piVar4[4] = param_5;
  }
  return 0;
}
