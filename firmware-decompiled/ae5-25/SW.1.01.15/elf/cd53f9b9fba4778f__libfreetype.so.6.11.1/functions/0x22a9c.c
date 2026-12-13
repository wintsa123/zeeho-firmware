// 功能：功能未能确认；可见将 0x8a 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00022a9c
// 地址：0x22a9c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool FUN_00022a9c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = param_1 + param_2 * 8;
  iVar2 = *(int *)(iVar1 + 0x1b4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0x8a;
    return true;
  }
  uVar3 = *(uint *)(iVar1 + 0x1b8);
  if (param_3 <= uVar3) {
    *(int *)(param_1 + 0x164) = iVar2;
    *(uint *)(param_1 + 0x168) = param_3;
    *(uint *)(param_1 + 0x16c) = uVar3;
    *(int *)(param_1 + 0x160) = param_2;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0x83;
  }
  return param_3 > uVar3;
}
