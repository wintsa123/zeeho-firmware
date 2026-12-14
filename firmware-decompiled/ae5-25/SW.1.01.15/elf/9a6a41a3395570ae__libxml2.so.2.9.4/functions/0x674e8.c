// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067294、xmlDictLookup，使用字符串 "adding step "，并访问全局量 LAB_00067564，根据条件分支处理。
// 名称：FUN_000674e8
// 地址：0x674e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000674e8(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar4 = param_1[1];
  iVar1 = *param_1;
  if (iVar1 < iVar4) {
    iVar4 = param_1[2];
  }
  else {
    if (999999 < iVar4) {
      FUN_00067294("adding step\n");
      return -1;
    }
    param_1[1] = iVar4 * 2;
    iVar4 = (*xmlRealloc)(param_1[2],iVar4 * 0x50,param_3,xmlRealloc,param_4);
    if (iVar4 == 0) {
      param_1[1] = param_1[1] / 2;
      FUN_00067294("adding step\n");
      return -1;
    }
    iVar1 = *param_1;
    param_1[2] = iVar4;
  }
  iVar3 = param_1[5];
  param_1[3] = iVar1;
  iVar5 = iVar4 + iVar1 * 0x28;
  *(undefined4 *)(iVar5 + 4) = param_2;
  *(undefined4 *)(iVar5 + 8) = param_3;
  *(uint *)(iVar4 + iVar1 * 0x28) = param_4;
  *(undefined4 *)(iVar5 + 0xc) = param_5;
  *(undefined4 *)(iVar5 + 0x10) = param_6;
  *(undefined4 *)(iVar5 + 0x14) = param_7;
  if (iVar3 == 0) {
LAB_00067564:
    *(int *)(iVar5 + 0x18) = param_8;
  }
  else {
    bVar6 = 10 < param_4;
    if (param_4 != 0xb) {
      bVar6 = param_4 != 0xd;
    }
    if (bVar6 && (param_4 != 0xb && param_4 != 0xe)) goto LAB_00067564;
    if (param_8 == 0) {
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    else {
      uVar2 = xmlDictLookup(iVar3,param_8,0xffffffff);
      *(undefined4 *)(iVar5 + 0x18) = uVar2;
      (*xmlFree)(param_8);
      iVar1 = *param_1;
      iVar5 = iVar1 * 0x28 + param_1[2];
    }
    if (param_9 != 0) {
      uVar2 = xmlDictLookup(param_1[5],param_9,0xffffffff);
      *(undefined4 *)(iVar5 + 0x1c) = uVar2;
      (*xmlFree)(param_9);
      iVar1 = *param_1;
      iVar5 = iVar1 * 0x28 + param_1[2];
      goto LAB_0006756c;
    }
  }
  *(int *)(iVar5 + 0x1c) = param_9;
LAB_0006756c:
  *(undefined4 *)(iVar5 + 0x20) = 0;
  *param_1 = iVar1 + 1;
  return iVar1;
}
