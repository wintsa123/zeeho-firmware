// 功能：实现 xmlACatalogRemove：清理、释放相关资源或注销对象；调用 xmlHashRemoveEntry、FUN_0006b7b8、xmlStrEqual、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Removing element %s from catalog "，并访问全局量 DAT_000d7244，根据条件分支处理。
// 名称：xmlACatalogRemove
// 地址：0x6c90c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlACatalogRemove(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (*param_1 != 1) {
      iVar3 = xmlHashRemoveEntry(param_1[0xd],param_2,0x6a9b5,*param_1,param_4);
      if (iVar3 == 0) {
        return 1;
      }
      return iVar3;
    }
    iVar3 = param_1[0xf];
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) - 1U < 2)) {
      if (*(int *)(iVar3 + 8) == 0) {
        FUN_0006b7b8(iVar3);
      }
      for (piVar4 = *(int **)(iVar3 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (((piVar4[4] != 0) && (iVar3 = xmlStrEqual(param_2), iVar3 != 0)) ||
           (iVar3 = xmlStrEqual(param_2,piVar4[5]), iVar3 != 0)) {
          if (DAT_000d7244 != 0) {
            if (piVar4[4] == 0) {
              puVar1 = (undefined4 *)__xmlGenericError();
              pcVar5 = (code *)*puVar1;
              puVar1 = (undefined4 *)__xmlGenericErrorContext();
              uVar2 = piVar4[5];
            }
            else {
              puVar1 = (undefined4 *)__xmlGenericError();
              pcVar5 = (code *)*puVar1;
              puVar1 = (undefined4 *)__xmlGenericErrorContext();
              uVar2 = piVar4[4];
            }
            (*pcVar5)(*puVar1,"Removing element %s from catalog\n",uVar2);
          }
          piVar4[3] = 0xffffffff;
        }
      }
      return 0;
    }
  }
  return -1;
}
