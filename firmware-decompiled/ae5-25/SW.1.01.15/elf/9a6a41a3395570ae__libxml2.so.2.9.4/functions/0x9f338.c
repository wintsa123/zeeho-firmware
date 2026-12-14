// 功能：实现 xmlSchemaParse：解析输入并执行相应处理流程；调用 xmlSchemaInitTypes、FUN_0008ca08、FUN_0008bc10、FUN_00098a08、FUN_00091450，使用字符串 "Failed to locate the main schema resource"，并访问全局量 LAB_0009f418，根据条件分支处理。
// 名称：xmlSchemaParse
// 地址：0x9f338
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaParse(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_14;

  local_14 = 0;
  xmlSchemaInitTypes();
  if (param_1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = FUN_0008ca08(param_1);
  if (iVar1 == 0) goto LAB_0009f418;
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0008bc10(*(undefined4 *)(param_1 + 0x50));
    *(int **)(param_1 + 0x1c) = piVar2;
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  *piVar2 = iVar1;
  iVar3 = FUN_00098a08(param_1,0,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                       uVar5,uVar4,0,0,0,&local_14);
  if (iVar3 == -1) goto LAB_0009f412;
  if (iVar3 == 0) {
    if (local_14 == 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        FUN_00091450(param_1,0x6dd,0,0,"Failed to locate the main schema resource",0,0,0,0);
      }
      else {
        FUN_00091450(param_1,0x6dd,0,0,"Failed to locate the main schema resource at \'%s\'",
                     *(int *)(param_1 + 0x2c),0,0,0);
      }
      goto LAB_0009f3d8;
    }
    iVar3 = FUN_0009e568(param_1,iVar1,local_14);
    if (iVar3 == -1) {
LAB_0009f412:
      xmlSchemaFree(iVar1);
LAB_0009f418:
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0008a560();
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      FUN_0008dcbc(param_1,"xmlSchemaParse","An internal error occured");
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 0;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar3 = *(int *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(local_14 + 0x14);
      *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x34);
      uVar4 = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
      *(int *)(param_1 + 0x24) = iVar1;
      iVar3 = FUN_0009cdac(param_1,uVar4);
      if (iVar3 != -1) goto LAB_0009f3d8;
      goto LAB_0009f412;
    }
  }
  else {
LAB_0009f3d8:
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_0009f3de;
  }
  xmlSchemaFree(iVar1);
  iVar1 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0008a560(*(int *)(param_1 + 0x1c));
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
LAB_0009f3de:
  *(undefined4 *)(param_1 + 0x24) = 0;
  return iVar1;
}
