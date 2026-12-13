// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_0006fef0
// 地址：0x6fef0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fef0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
LAB_0006ff20:
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 4;
      iVar2 = (*xmlMalloc)(0x10);
      *(int *)(param_1 + 0x34) = iVar2;
      if (iVar2 == 0) {
        FUN_0006fe58(param_1,"adding state");
        *(undefined4 *)(param_1 + 0x2c) = 0;
        goto LAB_0006ff20;
      }
    }
    else if (iVar2 <= *(int *)(param_1 + 0x30)) {
      *(int *)(param_1 + 0x2c) = iVar2 << 1;
      iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x34),iVar2 << 3);
      if (iVar2 == 0) {
        FUN_0006fe58(param_1,"adding state");
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) / 2;
        goto LAB_0006ff20;
      }
      *(int *)(param_1 + 0x34) = iVar2;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    uVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x34);
    *(int *)(param_2 + 0xc) = iVar3;
    *(int *)(param_1 + 0x30) = iVar3 + 1;
    *(int *)(iVar2 + iVar3 * 4) = param_2;
  }
  return uVar1;
}
