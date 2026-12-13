// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlCheckUTF8
// 地址：0x6fada
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCheckUTF8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar3 = 0;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            bVar1 = *(byte *)(param_1 + iVar3);
            if (bVar1 == 0) {
              return 1;
            }
            if ((int)((uint)bVar1 << 0x18) < 0) break;
            iVar3 = iVar3 + 1;
          }
          if ((bVar1 & 0xe0) != 0xc0) break;
          if ((*(byte *)(param_1 + iVar3 + 1) & 0xc0) != 0x80) {
            return 0;
          }
          iVar3 = iVar3 + 2;
        }
        if ((bVar1 & 0xf0) == 0xe0) break;
        if ((bVar1 & 0xf8) != 0xf0) {
          return 0;
        }
        iVar2 = param_1 + iVar3;
        if ((*(byte *)(iVar2 + 1) & 0xc0) != 0x80) {
          return 0;
        }
        if ((*(byte *)(iVar2 + 2) & 0xc0) != 0x80) {
          return 0;
        }
        if ((*(byte *)(iVar2 + 3) & 0xc0) != 0x80) {
          return 0;
        }
        iVar3 = iVar3 + 4;
      }
      if (((*(byte *)(param_1 + iVar3 + 1) & 0xc0) != 0x80) ||
         ((*(byte *)(param_1 + iVar3 + 2) & 0xc0) != 0x80)) break;
      iVar3 = iVar3 + 3;
    }
  }
  return 0;
}
