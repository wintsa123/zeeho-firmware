// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlTreeIndentString、xmlStrlen、FUN_000c3b28、memcpy、__xmlSaveNoEmptyTags，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bf6a8
// 地址：0xbf6a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bf6a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
    *(undefined4 *)(param_1 + 0x74) = 0xbf75d;
  }
  puVar4 = (undefined4 *)__xmlTreeIndentString();
  iVar5 = xmlStrlen(*puVar4);
  piVar6 = (int *)__xmlTreeIndentString();
  if (*piVar6 == 0 || iVar5 == 0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x59) = 0;
    *(undefined4 *)(param_1 + 0x5d) = uVar1;
    *(undefined4 *)(param_1 + 0x61) = uVar2;
    *(undefined4 *)(param_1 + 0x65) = uVar3;
  }
  else {
    *(int *)(param_1 + 0x70) = iVar5;
    iVar7 = FUN_000c3b28(0x3c,iVar5);
    *(int *)(param_1 + 0x6c) = iVar7;
    iVar8 = 0;
    if (0 < iVar7) {
      do {
        puVar4 = (undefined4 *)__xmlTreeIndentString();
        iVar5 = iVar5 * iVar8;
        iVar8 = iVar8 + 1;
        memcpy((void *)(iVar5 + param_1 + 0x2c),(void *)*puVar4,*(size_t *)(param_1 + 0x70));
        iVar7 = *(int *)(param_1 + 0x6c);
        iVar5 = *(int *)(param_1 + 0x70);
      } while (iVar8 < iVar7);
    }
    *(undefined1 *)(iVar5 * iVar7 + param_1 + 0x2c) = 0;
  }
  piVar6 = (int *)__xmlSaveNoEmptyTags();
  if (*piVar6 != 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
  }
  return;
}
