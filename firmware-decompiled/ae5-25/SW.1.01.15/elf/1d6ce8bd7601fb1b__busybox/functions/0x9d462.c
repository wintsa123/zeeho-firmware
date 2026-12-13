// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0009d462
// 地址：0x9d462
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009d462(byte *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;

  do {
    do {
      pbVar4 = param_1;
      uVar3 = (uint)*pbVar4;
      param_1 = pbVar4 + 1;
    } while (uVar3 == 0x20);
  } while (uVar3 - 9 < 5);
  if (uVar3 == 0x2b) {
    bVar1 = false;
  }
  else {
    if (uVar3 != 0x2d) {
      bVar1 = false;
      goto LAB_0009d482;
    }
    bVar1 = true;
  }
  pbVar4 = pbVar4 + 1;
LAB_0009d482:
  pbVar4 = pbVar4 + -1;
  iVar2 = 0;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    if (9 < *pbVar4 - 0x30) break;
    iVar2 = iVar2 * 10 - (*pbVar4 - 0x30);
  }
  if (!bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}
