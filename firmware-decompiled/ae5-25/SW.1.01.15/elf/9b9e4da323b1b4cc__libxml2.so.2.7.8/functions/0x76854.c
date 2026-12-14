// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaGetValType、xmlSchemaGetBuiltInType、FUN_00075cb8、xmlSchemaValueGetAsString、xmlStrEqual，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00076854
// 地址：0x76854
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00076854(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *extraout_r2;
  undefined8 uVar5;

  do {
    if (param_1 == 0) {
      return 0;
    }
    xmlSchemaGetValType(param_1);
    uVar1 = xmlSchemaGetBuiltInType();
    xmlSchemaGetValType(param_2);
    uVar2 = xmlSchemaGetBuiltInType();
    uVar5 = FUN_00075cb8(uVar1,uVar2);
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    piVar3 = (int *)FUN_00075cb8(uVar1,uVar1,(int)uVar5);
    if (extraout_r2 != piVar3) {
      return 0;
    }
    if ((extraout_r2[0x16] == 1) || ((*extraout_r2 == 1 && (extraout_r2[0x16] == 0x2e)))) {
      uVar1 = xmlSchemaValueGetAsString(param_1);
      uVar2 = xmlSchemaValueGetAsString(param_2);
      iVar4 = xmlStrEqual(uVar1,uVar2);
      if (iVar4 == 0) {
        return 0;
      }
    }
    else {
      iVar4 = xmlSchemaCompareValuesWhtsp(param_1,1,param_2);
      if (iVar4 == -2) {
        return 0xffffffff;
      }
      if (iVar4 != 0) {
        return 0;
      }
    }
    param_1 = xmlSchemaValueGetNext(param_1);
    if (param_1 == 0) {
      iVar4 = xmlSchemaValueGetNext(param_2);
      return (uint)(iVar4 == 0);
    }
    param_2 = xmlSchemaValueGetNext(param_2);
  } while (param_2 != 0);
  return 0;
}
