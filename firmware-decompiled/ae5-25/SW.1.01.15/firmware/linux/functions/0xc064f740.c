// 功能：功能未能确认；可见对 textsearch_prepare 的调用。
// 名称：string_mt_check
// 地址：0xc064f740
// 组件：Linux
// 反编译器：Ghidra 12.2

uint string_mt_check(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort *puVar4;

  puVar4 = *(ushort **)(param_1 + 0x10);
  if (((*puVar4 <= puVar4[1]) && (*(char *)((int)puVar4 + 0x13) == '\0')) &&
     ((byte)puVar4[0x4a] < 0x81)) {
    bVar1 = *(byte *)((int)puVar4 + 0x95);
    if ((bVar1 & 0xfc) == 0) {
      if ((bVar1 & 2) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 3;
      }
      uVar2 = textsearch_prepare(puVar4 + 2,puVar4 + 10,(byte)puVar4[0x4a],0x24000c0,uVar3);
      if (uVar2 < 0xfffff001) {
        *(uint *)(puVar4 + 0x4c) = uVar2;
        return bVar1 & 0xfffffffc;
      }
      return uVar2;
    }
  }
  return 0xffffffea;
}
