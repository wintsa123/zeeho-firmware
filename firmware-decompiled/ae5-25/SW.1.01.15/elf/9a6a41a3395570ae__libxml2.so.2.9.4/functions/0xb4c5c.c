// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000ac318、xmlHashCreate、FUN_000abeb0、snprintf、xmlHashAddEntry，使用字符串 "create interleaves "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b4c5c
// 地址：0xb4c5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b4c5c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_40 [36];

  puVar1 = (undefined4 *)FUN_000ac318();
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  *puVar1 = 0x13;
  if (iVar3 == 0) {
    iVar3 = xmlHashCreate(10);
    *(int *)(param_1 + 0x38) = iVar3;
    if (iVar3 == 0) {
      FUN_000abeb0(param_1,"create interleaves\n");
      iVar3 = *(int *)(param_2 + 0xc);
      goto joined_r0x000b4d1e;
    }
  }
  iVar3 = *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x34) = iVar3 + 1;
  snprintf(acStack_40,0x20,"interleave%d",iVar3);
  iVar3 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x38),acStack_40,puVar1);
  if (iVar3 < 0) {
    FUN_000abf44(param_1,param_2,0x415,"Failed to add %s to hash table\n",acStack_40,0);
  }
  iVar3 = *(int *)(param_2 + 0xc);
joined_r0x000b4d1e:
  if (iVar3 == 0) {
    FUN_000abf44(param_1,param_2,0x418,"Element interleave is empty\n",0,0);
    return puVar1;
  }
  iVar4 = 0;
  do {
    if ((((*(int *)(iVar3 + 0x24) == 0) || (*(int *)(iVar3 + 4) != 1)) ||
        (iVar2 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"element"), iVar2 == 0)) ||
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
      iVar2 = FUN_000b31e8(param_1,iVar3);
    }
    else {
      iVar2 = FUN_000b4338(param_1,iVar3);
    }
    if (iVar2 != 0) {
      *(undefined4 **)(iVar2 + 0x1c) = puVar1;
      if (iVar4 == 0) {
        puVar1[6] = iVar2;
        iVar4 = iVar2;
      }
      else {
        *(int *)(iVar4 + 0x20) = iVar2;
        iVar4 = iVar2;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x18);
  } while (iVar3 != 0);
  return puVar1;
}
