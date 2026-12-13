// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0001cc04
// 地址：0x1cc04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001cc04(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = param_2;
  do {
    iVar1 = param_2;
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    param_2 = *(int *)(iVar1 + 4);
  } while (*(int *)(iVar1 + 4) != 0);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  return;
}
