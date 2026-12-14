// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073efc、xmlStrlen、__xmlGenericError、__xmlGenericErrorContext、xmlXPtrAdvanceNode，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB_000756a4，根据条件分支处理。
// 名称：FUN_00075648
// 地址：0x75648
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00075648(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;

  iVar7 = *param_1;
  if (((iVar7 == 0) || (uVar5 = *(uint *)(iVar7 + 4), uVar5 == 0x12)) ||
     (iVar3 = *param_2, param_3 < 0)) {
    return 0xffffffff;
  }
  uVar4 = uVar5 & 0xfffffff7;
  if (uVar5 != 0xd && uVar4 != 1) goto LAB_000756a4;
  do {
    if (iVar3 < 1) goto LAB_00075708;
    if (uVar5 == 0x12) goto LAB_00075698;
    iVar7 = FUN_00073efc(iVar7);
    while( true ) {
      if (iVar7 == 0) {
        *param_1 = 0;
        *param_2 = 0;
        return 0xffffffff;
      }
      uVar5 = *(uint *)(iVar7 + 4);
      uVar4 = uVar5 & 0xfffffff7;
LAB_00075698:
      iVar3 = 0;
      if (uVar5 == 0xd || uVar4 == 1) break;
LAB_000756a4:
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      if (param_3 == 0) {
        *param_1 = iVar7;
        *param_2 = iVar3;
        return 0;
      }
      iVar1 = 0;
      if (*(int *)(iVar7 + 0x28) != 0) {
        iVar1 = xmlStrlen();
      }
      if (iVar1 < iVar3) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar2,"Internal error at %s:%d\n","xpointer.c",0x984);
        iVar6 = param_3 + iVar1;
        if (iVar6 < iVar1) {
LAB_00075726:
          *param_1 = iVar7;
          *param_2 = iVar6;
          return 0;
        }
LAB_00075708:
        iVar7 = xmlXPtrAdvanceNode(iVar7,0);
      }
      else {
        iVar6 = param_3 + iVar3;
        if (iVar6 < iVar1) goto LAB_00075726;
        param_3 = param_3 - (iVar1 - iVar3);
        iVar7 = xmlXPtrAdvanceNode(iVar7,0);
        if (param_3 < 0) {
          return 0xffffffff;
        }
      }
    }
  } while( true );
}
