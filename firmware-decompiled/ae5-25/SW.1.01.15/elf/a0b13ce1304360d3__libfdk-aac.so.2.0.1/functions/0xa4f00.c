// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000a4f00
// 地址：0xa4f00
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a4f00(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *param_2;
  iVar5 = *param_3;
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 0x10) = iVar3;
    *(int *)(param_1 + 8) = param_6;
    *(undefined4 *)(param_1 + 4) = param_5;
    iVar2 = param_6 - iVar3 >> 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(int *)(param_1 + 0xc) = iVar2;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar1 = iVar4 - iVar3 >> 1;
    iVar2 = *(int *)(param_1 + 0xc) + iVar1;
    iVar1 = iVar5 - iVar1;
    if ((iVar2 < 1) || ((0 < iVar1 && (iVar3 < iVar4)))) {
      *param_2 = iVar4;
      *param_3 = iVar1;
      return;
    }
  }
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar3;
  *(undefined4 *)(param_1 + 4) = param_5;
  *param_2 = iVar3;
  *param_3 = iVar5;
  return;
}
