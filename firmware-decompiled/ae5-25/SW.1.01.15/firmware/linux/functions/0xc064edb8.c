// 功能：功能未能确认；根据 *puVar3 分派处理分支。
// 名称：ttl_mt
// 地址：0xc064edb8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ttl_mt(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined1 *puVar3;

  puVar3 = *(undefined1 **)(param_2 + 4);
  bVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8);
  switch(*puVar3) {
  case 0:
    return puVar3[1] == bVar1;
  case 1:
    return puVar3[1] != bVar1;
  case 2:
    return bVar1 < (byte)puVar3[1];
  case 3:
    if ((byte)puVar3[1] < bVar1) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    break;
  default:
    bVar2 = false;
  }
  return bVar2;
}
