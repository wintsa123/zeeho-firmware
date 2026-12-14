// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaValueGetNext、xmlSchemaGetValType、xmlSchemaGetCanonValue、xmlSchemaValueGetAsString、xmlSchemaCollapseString，操作全局量 LAB_00076ad2、LAB_00076b02，根据条件分支处理，包含循环遍历。
// 名称：FUN_00076abc
// 地址：0x76abc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076abc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *local_2c [2];

  local_2c[0] = (undefined1 *)0x0;
  if (param_1 == 0) {
LAB_00076ad2:
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = xmlSchemaValueGetNext();
    *param_3 = 0;
    do {
      uVar2 = xmlSchemaGetValType(param_1);
      if (uVar2 < 3) {
        if (uVar2 != 0) goto LAB_00076b02;
LAB_00076b5a:
        iVar4 = xmlSchemaGetCanonValue(param_1,local_2c);
        if (iVar4 == -1) {
          if (local_2c[0] != (undefined1 *)0x0) {
            (*xmlFree)();
          }
          if (*param_3 != 0) {
            (*xmlFree)();
          }
          if (local_2c[0] != (undefined1 *)0x0) {
            (*xmlFree)();
            return 0xffffffff;
          }
          goto LAB_00076ad2;
        }
        puVar3 = local_2c[0];
      }
      else {
        if (uVar2 != 0x2e) goto LAB_00076b5a;
LAB_00076b02:
        puVar3 = (undefined1 *)xmlSchemaValueGetAsString(param_1);
        if (puVar3 != (undefined1 *)0x0) {
          if (param_2 == 3) {
            local_2c[0] = (undefined1 *)xmlSchemaCollapseString();
          }
          else if (param_2 == 2) {
            local_2c[0] = (undefined1 *)xmlSchemaWhiteSpaceReplace();
          }
          if (local_2c[0] != (undefined1 *)0x0) {
            puVar3 = local_2c[0];
          }
        }
      }
      if (*param_3 == 0) {
        if (puVar3 == (undefined1 *)0x0) {
          if (iVar1 != 0) goto LAB_00076b36;
          puVar3 = &DAT_000befd6;
        }
        iVar4 = xmlStrdup(puVar3);
LAB_00076b34:
        *param_3 = iVar4;
      }
      else if (puVar3 != (undefined1 *)0x0) {
        iVar4 = xmlStrcat(*param_3,&DAT_000c0c2f);
        *param_3 = iVar4;
        iVar4 = xmlStrcat(iVar4,puVar3);
        goto LAB_00076b34;
      }
LAB_00076b36:
      if (local_2c[0] != (undefined1 *)0x0) {
        (*xmlFree)();
        local_2c[0] = (undefined1 *)0x0;
      }
      param_1 = xmlSchemaValueGetNext(param_1);
    } while (param_1 != 0);
    uVar5 = 0;
  }
  return uVar5;
}
