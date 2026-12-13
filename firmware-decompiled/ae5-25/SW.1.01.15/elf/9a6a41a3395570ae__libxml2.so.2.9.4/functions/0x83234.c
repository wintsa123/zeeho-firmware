// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00083234
// 地址：0x83234
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00083234(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 4;
    iVar1 = (*xmlMalloc)(0x10);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      FUN_00083190(param_1,"adding state");
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x30);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x30);
    if (iVar2 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x34);
    }
    else {
      *(int *)(param_1 + 0x2c) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x34),iVar1 << 3);
      if (iVar1 == 0) {
        FUN_00083190(param_1,"adding state");
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) / 2;
        return 0xffffffff;
      }
      iVar2 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x34) = iVar1;
    }
  }
  *(int *)(param_2 + 0x10) = iVar2;
  *(int *)(param_1 + 0x30) = iVar2 + 1;
  *(int *)(iVar1 + iVar2 * 4) = param_2;
  return 0;
}
