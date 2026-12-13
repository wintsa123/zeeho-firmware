// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_00067320
// 地址：0x67320
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00067320(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_3 < 1) {
      param_3 = 1;
    }
    puVar4 = (undefined4 *)(*xmlMalloc)(param_3 << 2);
    *param_1 = (int)puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00067294("xmlPointerListCreate: allocating item\n");
      return 0xffffffff;
    }
    iVar3 = 1;
    param_1[2] = param_3;
  }
  else {
    iVar3 = param_1[1];
    iVar2 = param_1[2];
    if (iVar3 < iVar2) {
      puVar4 = (undefined4 *)(iVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    }
    else {
      if (50000000 < iVar2) {
        FUN_00067294("xmlPointerListAddSize: re-allocating item\n");
        return 0xffffffff;
      }
      param_1[2] = iVar2 << 1;
      iVar1 = (*xmlRealloc)(iVar1,iVar2 << 3);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        FUN_00067294("xmlPointerListAddSize: re-allocating item\n");
        param_1[2] = 0;
        return 0xffffffff;
      }
      iVar3 = param_1[1] + 1;
      puVar4 = (undefined4 *)(iVar1 + param_1[1] * 4);
    }
  }
  param_1[1] = iVar3;
  *puVar4 = param_2;
  return 0;
}
