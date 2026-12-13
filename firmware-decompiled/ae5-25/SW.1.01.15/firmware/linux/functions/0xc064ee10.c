// 功能：功能未能确认；根据 *puVar2 分派处理分支。
// 名称：hl_mt6
// 地址：0xc064ee10
// 组件：Linux
// 反编译器：Ghidra 12.2

bool hl_mt6(int param_1,int param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = *(undefined1 **)(param_2 + 4);
  iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  switch(*puVar2) {
  case 0:
    return *(char *)(iVar3 + 7) == puVar2[1];
  case 1:
    return *(char *)(iVar3 + 7) != puVar2[1];
  case 2:
    return *(byte *)(iVar3 + 7) < (byte)puVar2[1];
  case 3:
    if ((byte)puVar2[1] < *(byte *)(iVar3 + 7)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    break;
  default:
    bVar1 = false;
  }
  return bVar1;
}
