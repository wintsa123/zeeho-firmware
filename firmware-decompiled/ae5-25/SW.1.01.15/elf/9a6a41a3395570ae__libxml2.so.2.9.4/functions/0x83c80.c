// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083190、xmlStrdup，使用字符串 "pushing input string"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083c80
// 地址：0x83c80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00083c80(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 4;
    iVar3 = (*xmlMalloc)(0x20);
    *(int *)(param_1 + 0x44) = iVar3;
    if (iVar3 == 0) {
      FUN_00083190(0,"pushing input string");
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
    iVar5 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x34);
    if (iVar5 + 1 < iVar3) {
      iVar3 = *(int *)(param_1 + 0x44);
    }
    else {
      *(int *)(param_1 + 0x30) = iVar3 << 1;
      iVar3 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x44),iVar3 << 4);
      if (iVar3 == 0) {
        FUN_00083190(0,"pushing input string");
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) / 2;
        return;
      }
      iVar5 = *(int *)(param_1 + 0x34);
      *(int *)(param_1 + 0x44) = iVar3;
    }
  }
  uVar1 = xmlStrdup(param_2);
  iVar4 = *(int *)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(iVar3 + iVar5 * 8) = uVar1;
  iVar3 = iVar4 * 8;
  iVar5 = iVar3 + 8;
  *(undefined4 *)(iVar2 + iVar3 + 4) = param_3;
  *(int *)(param_1 + 0x34) = iVar4 + 1;
  *(undefined4 *)(iVar2 + iVar5) = 0;
  *(undefined4 *)(iVar2 + iVar5 + 4) = 0;
  return;
}
