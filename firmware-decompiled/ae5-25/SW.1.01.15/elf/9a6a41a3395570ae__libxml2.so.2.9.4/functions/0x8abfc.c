// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaGetValType、xmlSchemaGetBuiltInType、software_udf、xmlSchemaValueGetAsString、xmlStrEqual，操作全局量 LAB_0008ac3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008abfc
// 地址：0x8abfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0008abfc(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  do {
    if (param_1 == 0) {
      return 0;
    }
    xmlSchemaGetValType(param_1);
    piVar2 = (int *)xmlSchemaGetBuiltInType();
    xmlSchemaGetValType(param_2);
    piVar3 = (int *)xmlSchemaGetBuiltInType();
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x10]) {
      if ((piVar2[0x16] == 0x2e) || (piVar2[0xc] << 0x11 < 0)) {
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        goto LAB_0008ac3e;
      }
    }
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x8acc6);
      (*pcVar1)();
    }
    piVar2 = (int *)0x0;
LAB_0008ac3e:
    do {
      if ((piVar3[0x16] == 0x2e) || (piVar3[0xc] << 0x11 < 0)) break;
      piVar3 = (int *)piVar3[0x10];
    } while (piVar3 != (int *)0x0);
    if (piVar3 != piVar2) {
      return 0;
    }
    if ((piVar3[0x16] == 1) || (*piVar3 == 1 && piVar3[0x16] == 0x2e)) {
      uVar5 = xmlSchemaValueGetAsString(param_1);
      uVar6 = xmlSchemaValueGetAsString(param_2);
      iVar4 = xmlStrEqual(uVar5,uVar6);
      if (iVar4 == 0) {
        return 0;
      }
      param_1 = xmlSchemaValueGetNext(param_1);
    }
    else {
      iVar4 = xmlSchemaCompareValuesWhtsp(param_1,1,param_2);
      if (iVar4 == -2) {
        return 0xffffffff;
      }
      if (iVar4 != 0) {
        return 0;
      }
      param_1 = xmlSchemaValueGetNext(param_1);
    }
    if (param_1 == 0) {
      iVar4 = xmlSchemaValueGetNext(param_2);
      return (uint)(iVar4 == 0);
    }
    param_2 = xmlSchemaValueGetNext(param_2);
    if (param_2 == 0) {
      return 0;
    }
  } while( true );
}
