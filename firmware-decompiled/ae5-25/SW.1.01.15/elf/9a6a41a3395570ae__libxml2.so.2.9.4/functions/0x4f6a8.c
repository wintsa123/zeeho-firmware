// 功能：实现 xmlHashUpdateEntry3：设置、写入或发送数据；调用 FUN_0004eff8、xmlStrEqual、xmlDictOwns、xmlDictLookup、xmlStrdup，操作全局量 LAB_0004f7b0、LAB_0004f818，根据条件分支处理，包含循环遍历。
// 名称：xmlHashUpdateEntry3
// 地址：0x4f6a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlHashUpdateEntry3(int *param_1,int param_2,int param_3,int param_4,int param_5,code *param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_1[3] == 0) {
    iVar1 = FUN_0004eff8(param_1[1],param_1[4],param_2,param_3,param_4);
    piVar4 = (int *)(iVar1 * 0x18 + *param_1);
    piVar3 = (int *)0x0;
    if (piVar4[5] != 0) {
LAB_0004f7b0:
      for (; *piVar4 != 0; piVar4 = (int *)*piVar4) {
        iVar1 = xmlStrEqual(piVar4[1],param_2);
        if (((iVar1 != 0) && (iVar1 = xmlStrEqual(piVar4[2],param_3), iVar1 != 0)) &&
           (iVar1 = xmlStrEqual(piVar4[3],param_4), iVar1 != 0)) goto LAB_0004f818;
      }
      iVar1 = xmlStrEqual(piVar4[1],param_2);
      if (((iVar1 != 0) && (iVar1 = xmlStrEqual(piVar4[2],param_3), iVar1 != 0)) &&
         (iVar1 = xmlStrEqual(piVar4[3],param_4), iVar1 != 0)) {
LAB_0004f818:
        if (param_6 != (code *)0x0) {
          (*param_6)(piVar4[4],piVar4[1]);
        }
LAB_0004f822:
        piVar4[4] = param_5;
        return 0;
      }
      goto LAB_0004f7e4;
    }
  }
  else {
    iVar1 = xmlDictOwns(param_1[3]);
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
    iVar1 = FUN_0004eff8(param_1[1],param_1[4],param_2,param_3,param_4);
    piVar4 = (int *)(*param_1 + iVar1 * 0x18);
    piVar3 = (int *)0x0;
    if (piVar4[5] != 0) {
      if (param_1[3] == 0) goto LAB_0004f7b0;
      piVar3 = *(int **)(*param_1 + iVar1 * 0x18);
      piVar2 = piVar4;
      if (piVar3 != (int *)0x0) {
        while( true ) {
          piVar4 = piVar3;
          if (((piVar2[1] == param_2) && (piVar2[2] == param_3)) && (piVar2[3] == param_4)) {
            if (param_6 != (code *)0x0) {
              (*param_6)(piVar2[4],param_2);
            }
            piVar2[4] = param_5;
            return 0;
          }
          if ((int *)*piVar4 == (int *)0x0) break;
          piVar3 = (int *)*piVar4;
          piVar2 = piVar4;
        }
      }
      if (((piVar4[1] == param_2) && (piVar4[2] == param_3)) && (piVar4[3] == param_4)) {
        if (param_6 != (code *)0x0) {
          (*param_6)(piVar4[4],param_2);
        }
        goto LAB_0004f822;
      }
LAB_0004f7e4:
      piVar2 = (int *)(*xmlMalloc)(0x18);
      piVar3 = piVar4;
      piVar4 = piVar2;
      if (piVar2 == (int *)0x0) {
        return 0xffffffff;
      }
    }
    if (param_1[3] != 0) {
      piVar4[1] = param_2;
      piVar4[2] = param_3;
      piVar4[3] = param_4;
      goto LAB_0004f73a;
    }
  }
  iVar1 = xmlStrdup(param_2);
  piVar4[1] = iVar1;
  iVar1 = xmlStrdup(param_3);
  piVar4[2] = iVar1;
  iVar1 = xmlStrdup(param_4);
  piVar4[3] = iVar1;
LAB_0004f73a:
  iVar1 = param_1[2];
  *piVar4 = 0;
  piVar4[4] = param_5;
  piVar4[5] = 1;
  param_1[2] = iVar1 + 1;
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  *piVar3 = (int)piVar4;
  return 0;
}
