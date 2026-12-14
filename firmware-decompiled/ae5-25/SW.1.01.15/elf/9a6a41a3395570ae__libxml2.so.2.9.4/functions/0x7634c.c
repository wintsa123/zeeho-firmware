// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000762c4，使用字符串 "http://www.w3.org/2003/XInclude"，并访问全局量 LAB_000763c2，根据条件分支处理。
// 名称：FUN_0007634c
// 地址：0x7634c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007634c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((((param_2 != 0) && (*(int *)(param_2 + 4) == 1)) && (*(int *)(param_2 + 0x24) != 0)) &&
     ((iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                           "http://www.w3.org/2003/XInclude"), iVar1 != 0 ||
      (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                           "http://www.w3.org/2001/XInclude"), iVar1 != 0)))) {
    iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                        "http://www.w3.org/2001/XInclude");
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"include");
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_2 + 0xc);
      if (iVar1 != 0) {
        iVar3 = 0;
LAB_000763c2:
        do {
          if (((*(int *)(iVar1 + 4) == 1) && (*(int *)(iVar1 + 0x24) != 0)) &&
             ((iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                   "http://www.w3.org/2003/XInclude"), iVar2 != 0 ||
              (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                   "http://www.w3.org/2001/XInclude"), iVar2 != 0)))) {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"include");
            if (iVar2 != 0) {
              FUN_000762c4(param_1,param_2,0x64e,"%s has an \'include\' child\n","include");
              return 0;
            }
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"fallback");
            if (iVar2 != 0) {
              iVar1 = *(int *)(iVar1 + 0x18);
              iVar3 = iVar3 + 1;
              if (iVar1 == 0) break;
              goto LAB_000763c2;
            }
          }
          iVar1 = *(int *)(iVar1 + 0x18);
        } while (iVar1 != 0);
        if (1 < iVar3) {
          FUN_000762c4(param_1,param_2,0x64f,"%s has multiple fallback children\n","include");
          return 0;
        }
      }
      return 1;
    }
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"fallback");
    if ((iVar1 != 0) &&
       (((((iVar1 = *(int *)(param_2 + 0x14), iVar1 == 0 || (*(int *)(iVar1 + 4) != 1)) ||
          (*(int *)(iVar1 + 0x24) == 0)) ||
         ((iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                               "http://www.w3.org/2003/XInclude"), iVar1 == 0 &&
          (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x24) + 8),
                               "http://www.w3.org/2001/XInclude"), iVar1 == 0)))) ||
        (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x14) + 8),"include"), iVar1 == 0)))
       ) {
      FUN_000762c4(param_1,param_2,0x650,"%s is not the child of an \'include\'\n","fallback");
      return 0;
    }
  }
  return 0;
}
