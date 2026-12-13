// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x38 处的操作。
// 名称：FUN_0006ffc4
// 地址：0x6ffc4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006ffc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 4;
    iVar1 = (*xmlMalloc)(0x20);
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 == 0) {
      FUN_0006fe58(param_1,"allocating counter");
      *(undefined4 *)(param_1 + 0x38) = 0;
      return -1;
    }
  }
  else if (iVar1 <= *(int *)(param_1 + 0x3c)) {
    *(int *)(param_1 + 0x38) = iVar1 << 1;
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x40),iVar1 << 4,0x230,xmlRealloc,param_4);
    if (iVar1 == 0) {
      FUN_0006fe58(param_1,"allocating counter");
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) / 2;
      return -1;
    }
    *(int *)(param_1 + 0x40) = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar2 + iVar1 * 8) = 0xffffffff;
  *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = 0xffffffff;
  *(int *)(param_1 + 0x3c) = iVar1 + 1;
  return iVar1;
}
