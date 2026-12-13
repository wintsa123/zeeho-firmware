// 功能：功能未能确认；可见对 xmlXPathNewString、valuePush 的调用。
// 名称：FUN_00063d40
// 地址：0x63d40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00063d40(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (param_2 == 0) {
    if ((*(char *)*param_1 == '/') && (((char *)*param_1)[1] != '1')) {
      FUN_00063c5c(param_1,0x76d,"warning: ChildSeq not starting by /1\n",0);
    }
  }
  else {
    uVar2 = xmlXPathNewString(param_2);
    valuePush(param_1,uVar2);
    (*xmlFree)(param_2);
    xmlXPathIdFunction(param_1,1);
    if (param_1[2] != 0) {
      return;
    }
  }
  do {
    while( true ) {
      if (*(char *)*param_1 != '/') {
        return;
      }
      iVar5 = 0;
      *param_1 = (char *)*param_1 + 1;
      while( true ) {
        uVar3 = *(byte *)*param_1 - 0x30;
        if (9 < (uVar3 & 0xff)) break;
        *param_1 = (byte *)*param_1 + 1;
        iVar5 = iVar5 * 10 + uVar3;
      }
      if (((int *)param_1[4] != (int *)0x0) && (*(int *)param_1[4] == 1)) break;
      xmlXPathErr(param_1,0xb);
    }
    iVar1 = valuePop(param_1);
    piVar4 = *(int **)(iVar1 + 4);
    if (((iVar5 == 0) || (piVar4 == (int *)0x0)) || (*piVar4 != 1)) {
LAB_00063dbe:
      xmlXPathFreeObject(iVar1);
      iVar1 = xmlXPathNewNodeSet(0);
    }
    else {
      piVar4 = (int *)piVar4[2];
      iVar5 = FUN_00063b94(*piVar4,iVar5);
      if (iVar5 == 0) goto LAB_00063dbe;
      *piVar4 = iVar5;
    }
    valuePush(param_1,iVar1);
  } while( true );
}
