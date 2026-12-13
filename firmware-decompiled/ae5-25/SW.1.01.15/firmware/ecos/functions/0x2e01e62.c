// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x134 处的操作。
// 名称：FUN_ram_02e01e62
// 地址：0x2e01e62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01e62(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = param_1[3];
  iVar5 = param_1[2];
  iVar3 = (int)*(short *)(iVar1 + 0x134);
  iVar2 = param_1[1];
  iVar6 = *param_1;
  iVar4 = iVar3 - iVar2;
  while( true ) {
    if (param_2 <= iVar3) {
      param_1[1] = iVar2;
      *(undefined2 *)(iVar1 + 0x134) = 0;
      return 1;
    }
    if (iVar5 <= iVar2) break;
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar1 + 0x114 + iVar4 + iVar2) = *(undefined1 *)(iVar6 + iVar2);
    iVar2 = iVar2 + 1;
  }
  param_1[1] = iVar2;
  *(short *)(iVar1 + 0x134) = (short)iVar3;
  return 0;
}
