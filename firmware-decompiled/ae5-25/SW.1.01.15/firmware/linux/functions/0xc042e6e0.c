// 功能：功能未能确认；可见将 param_1 写入 iVar4 偏移 4 处的操作。
// 名称：attach_pid
// 地址：0xc042e6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void attach_pid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_2 + 2;
  iVar2 = param_1 + param_2 * 0xc;
  param_1 = param_1 + param_2 * 0xc + 0x21c;
  iVar3 = *(int *)(iVar2 + 0x224);
  iVar4 = *(int *)(iVar3 + iVar1 * 4);
  *(int *)(iVar2 + 0x21c) = iVar4;
  *(int *)(iVar2 + 0x220) = iVar3 + iVar1 * 4;
  *(int *)(iVar3 + iVar1 * 4) = param_1;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = param_1;
  }
  return;
}
