// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083190，使用字符串 "allocating counter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008332c
// 地址：0x8332c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008332c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 4;
    iVar2 = (*xmlMalloc)(0x20);
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 == 0) {
      FUN_00083190(param_1,"allocating counter");
      *(undefined4 *)(param_1 + 0x38) = 0;
      return -1;
    }
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    else {
      *(int *)(param_1 + 0x38) = iVar2 << 1;
      iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x40),iVar2 << 4,0x2e8,xmlRealloc,param_4);
      if (iVar2 == 0) {
        FUN_00083190(param_1,"allocating counter");
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) / 2;
        return -1;
      }
      iVar1 = *(int *)(param_1 + 0x3c);
      *(int *)(param_1 + 0x40) = iVar2;
    }
  }
  *(undefined4 *)(iVar2 + iVar1 * 8) = 0xffffffff;
  *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = 0xffffffff;
  *(int *)(param_1 + 0x3c) = iVar1 + 1;
  return iVar1;
}
