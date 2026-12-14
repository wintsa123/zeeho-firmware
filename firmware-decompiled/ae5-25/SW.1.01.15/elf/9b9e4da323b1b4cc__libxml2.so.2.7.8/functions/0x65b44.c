// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00065ac0，使用字符串 "http://www.w3.org/2003/XInclude"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065b44
// 地址：0x65b44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00065b44(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;

  if ((((param_2 != 0) && (*(int *)(param_2 + 4) == 1)) &&
      (iVar3 = *(int *)(param_2 + 0x24), iVar3 != 0)) &&
     ((iVar3 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"http://www.w3.org/2003/XInclude",param_3,
                           iVar3,param_1,param_2), iVar3 != 0 ||
      (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                           "http://www.w3.org/2001/XInclude"), iVar3 != 0)))) {
    iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                        "http://www.w3.org/2001/XInclude");
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    iVar3 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"include");
    if (iVar3 == 0) {
      iVar3 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"fallback");
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = *(int *)(param_2 + 0x14);
      if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 1)) &&
         ((*(int *)(iVar3 + 0x24) != 0 &&
          (((iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                 "http://www.w3.org/2003/XInclude"), iVar3 != 0 ||
            (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x24) + 8),
                                 "http://www.w3.org/2001/XInclude"), iVar3 != 0)) &&
           (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x14) + 8),"include"), iVar3 != 0
           )))))) {
        return 0;
      }
      uVar2 = 0x650;
      pcVar6 = "fallback";
      pcVar4 = "%s is not the child of an \'include\'\n";
    }
    else {
      iVar5 = 0;
      for (iVar3 = *(int *)(param_2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
        if (((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 0x24) != 0)) &&
           ((iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                 "http://www.w3.org/2003/XInclude"), iVar1 != 0 ||
            (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                 "http://www.w3.org/2001/XInclude"), iVar1 != 0)))) {
          iVar1 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"include");
          if (iVar1 != 0) {
            FUN_00065ac0(param_1,param_2,0x64e,"%s has an \'include\' child\n","include");
            return 0;
          }
          iVar1 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"fallback");
          if (iVar1 != 0) {
            iVar5 = iVar5 + 1;
          }
        }
      }
      if (iVar5 < 2) {
        return 1;
      }
      uVar2 = 0x64f;
      pcVar6 = "include";
      pcVar4 = "%s has multiple fallback children\n";
    }
    FUN_00065ac0(param_1,param_2,uVar2,pcVar4,pcVar6);
  }
  return 0;
}
