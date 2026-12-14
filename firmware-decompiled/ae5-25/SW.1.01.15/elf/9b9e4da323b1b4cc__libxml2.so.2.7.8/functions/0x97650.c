// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000975a4、xmlStrEqual、FUN_00092830、FUN_000924bc，使用字符串 "start has no children "，并访问全局量 LAB_00097664，根据条件分支处理。
// 名称：FUN_00097650
// 地址：0x97650
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00097650(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;

  if (param_2 == 0) {
    uVar3 = 0x452;
    pcVar4 = "start has no children\n";
    iVar1 = 0;
    goto LAB_00097664;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
LAB_0009772c:
    puVar2 = (undefined4 *)FUN_000975a4(param_1,param_2,1);
  }
  else {
    iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"empty",param_3,*(int *)(param_2 + 0x24),
                        param_1,param_2);
    if ((iVar1 == 0) ||
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
      if ((*(int *)(param_2 + 0x24) == 0) ||
         ((iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"notAllowed"), iVar1 == 0 ||
          (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                               "http://relaxng.org/ns/structure/1.0"), iVar1 == 0))))
      goto LAB_0009772c;
      puVar2 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      *puVar2 = 1;
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar3 = 0x41f;
        pcVar4 = "element notAllowed is not empty\n";
        goto LAB_000976b4;
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_2 + 0xc);
      *puVar2 = 0;
      if (iVar1 != 0) {
        uVar3 = 0x400;
        pcVar4 = "element empty is not empty\n";
LAB_000976b4:
        FUN_000924bc(param_1,param_2,uVar3,pcVar4,0,0);
      }
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0xc);
  if (iVar1 == 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x18) + 0xc) = puVar2;
  }
  else {
    do {
      iVar5 = iVar1;
      iVar1 = *(int *)(iVar5 + 0x20);
    } while (iVar1 != 0);
    *(undefined4 **)(iVar5 + 0x20) = puVar2;
  }
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0x451;
  pcVar4 = "start more than one children\n";
LAB_00097664:
  FUN_000924bc(param_1,iVar1,uVar3,pcVar4,0,0);
  return 0xffffffff;
}
