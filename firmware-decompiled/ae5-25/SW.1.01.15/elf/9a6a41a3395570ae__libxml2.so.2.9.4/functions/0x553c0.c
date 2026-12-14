// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00055320，使用字符串 "malloc failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000553c0
// 地址：0x553c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000553c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x14) = 4;
    iVar3 = (*xmlMalloc)(0x10);
    *(int *)(param_1 + 0x18) = iVar3;
    if (iVar3 == 0) {
      FUN_00055320(param_1,"malloc failed");
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar2 <= iVar1) {
    iVar3 = (*xmlRealloc)(iVar3,iVar2 << 3);
    if (iVar3 == 0) {
      FUN_00055320(param_1,"realloc failed");
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x18) = iVar3;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) << 1;
  }
  *(undefined4 *)(iVar3 + iVar1 * 4) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = iVar1 + 1;
  return iVar1;
}
