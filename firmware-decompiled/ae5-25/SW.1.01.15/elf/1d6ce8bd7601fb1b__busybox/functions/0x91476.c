// 功能：功能未能确认。
// 名称：FUN_00091476
// 地址：0x91476
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091476(int param_1)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = (byte *)(param_1 + -1);
  iVar1 = 0;
  while( true ) {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 == 0) break;
    iVar1 = iVar1 * 0x3f + (uint)*pbVar2;
  }
  return iVar1;
}
