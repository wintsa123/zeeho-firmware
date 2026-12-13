// 功能：功能未能确认；可见对 nibble_for_char 的调用。
// 名称：str2hex
// 地址：0x54a64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint str2hex(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (((param_3 & 1) == 0) && (uVar5 = 0, param_3 != 0)) {
    while( true ) {
      iVar1 = nibble_for_char(*(undefined1 *)(param_2 + uVar5));
      iVar2 = nibble_for_char(*(undefined1 *)(param_2 + uVar5 + 1));
      uVar4 = uVar5 + 2;
      uVar3 = uVar5 >> 1;
      uVar5 = uVar4 & 0xffff;
      if (iVar2 == 0xff || iVar1 == 0xff) break;
      *(byte *)(param_1 + uVar3) = (byte)iVar2 | (byte)(iVar1 << 4);
      if (param_3 <= uVar5) {
        return (uVar4 & 0x1ff) >> 1;
      }
    }
  }
  return 0;
}
