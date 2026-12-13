// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x14 处的操作。
// 名称：FUN_00022440
// 地址：0x22440
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00022440(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = *(undefined1 *)(param_1 + 0x16);
  uVar2 = FUN_0007d5b0(*(int *)(param_1 + 0x10) + -4,uVar1);
  iVar3 = *(int *)(param_2 + 0x18);
  uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 3));
  if ((int)uVar4 < (int)uVar2) {
    FUN_000223c0(param_1 + 0x14,uVar1,param_2 + 0x14,iVar3,param_3,uVar4);
    iVar3 = *(int *)(param_2 + 0x18);
    *(char *)(iVar3 + 3) = (char)(uVar4 + 1);
    *(char *)(iVar3 + 2) = (char)(uVar4 + 1 >> 8);
    *(undefined4 *)(param_2 + 0x14) = 1;
  }
  return uVar2 == uVar4;
}
