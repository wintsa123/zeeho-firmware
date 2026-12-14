// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlTreeIndentString、xmlStrlen、memset、FUN_000a63a8、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a29c4
// 地址：0xa29c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a29c4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
      *(undefined4 *)(param_1 + 0x74) = 0xa2c5d;
    }
    puVar1 = (undefined4 *)__xmlTreeIndentString();
    iVar2 = xmlStrlen(*puVar1);
    piVar3 = (int *)__xmlTreeIndentString();
    if ((*piVar3 == 0) || (iVar2 == 0)) {
      memset((void *)(param_1 + 0x2c),0,0x3d);
    }
    else {
      *(int *)(param_1 + 0x70) = iVar2;
      iVar5 = 0;
      uVar4 = FUN_000a63a8(0x3c,iVar2);
      *(undefined4 *)(param_1 + 0x6c) = uVar4;
      while( true ) {
        if (*(int *)(param_1 + 0x6c) <= iVar5) break;
        iVar2 = *(int *)(param_1 + 0x70) * iVar5;
        iVar5 = iVar5 + 1;
        puVar1 = (undefined4 *)__xmlTreeIndentString();
        memcpy((void *)(iVar2 + param_1 + 0x2c),(void *)*puVar1,*(size_t *)(param_1 + 0x70));
      }
      *(undefined1 *)(*(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x6c) + param_1 + 0x2c) = 0;
    }
    piVar3 = (int *)__xmlSaveNoEmptyTags();
    if (*piVar3 != 0) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
    }
  }
  return;
}
