// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000abf44、xmlStrEqual、FUN_000ac318、FUN_000b448c，使用字符串 "start has no children "，并访问全局量 LAB_000b4576，根据条件分支处理。
// 名称：FUN_000b4554
// 地址：0xb4554
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4554(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    FUN_000abf44(param_1,0,0x452,"start has no children\n",0,0);
    return 0xffffffff;
  }
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"empty");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar1 = (undefined4 *)FUN_000ac318(param_1,param_2);
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar1 = 0;
      if (iVar2 != 0) {
        FUN_000abf44(param_1,param_2,0x400,"element empty is not empty\n",0,0);
      }
      goto LAB_000b4576;
    }
    if ((((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"notAllowed"), iVar2 != 0)) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar1 = (undefined4 *)FUN_000ac318(param_1,param_2);
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar1 = 1;
      if (iVar2 != 0) {
        FUN_000abf44(param_1,param_2,0x41f,"element notAllowed is not empty\n",0,0);
      }
      goto LAB_000b4576;
    }
  }
  puVar1 = (undefined4 *)FUN_000b448c(param_1,param_2,1);
LAB_000b4576:
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0xc);
  if (iVar2 == 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x18) + 0xc) = puVar1;
  }
  else {
    do {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar3 + 0x20);
    } while (iVar2 != 0);
    *(undefined4 **)(iVar3 + 0x20) = puVar1;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return 0;
  }
  FUN_000abf44(param_1,*(int *)(param_2 + 0x18),0x451,"start more than one children\n",0,0);
  return 0xffffffff;
}
