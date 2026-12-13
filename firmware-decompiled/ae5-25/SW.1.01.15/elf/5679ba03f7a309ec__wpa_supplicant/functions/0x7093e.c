// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0007093e
// 地址：0x7093e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007093e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort local_50;
  ushort local_4e;
  size_t local_4c;
  undefined1 auStack_48 [36];

  uVar4 = 0;
  local_4e = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
  uVar3 = param_5 + 7 >> 3;
  uVar5 = 0;
  while( true ) {
    if (uVar3 <= uVar5) {
      if ((param_5 & 7) != 0) {
        *(byte *)(param_4 + (uVar3 - 1)) =
             (byte)(0xff << (8 - (param_5 & 7) & 0xff)) & *(byte *)(param_4 + (uVar3 - 1));
      }
      return 0;
    }
    uVar2 = uVar4 + 1;
    uVar4 = uVar2 & 0xffff;
    local_50 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
    iVar1 = FUN_000b111e(5,param_1,0x20);
    if (iVar1 == 0) break;
    if (1 < uVar4) {
      FUN_000b118c(iVar1,auStack_48,0x20);
    }
    FUN_000b118c(iVar1,&local_50,2);
    FUN_000b118c(iVar1,param_2,param_3);
    FUN_000b118c(iVar1,&local_4e);
    local_4c = 0x20;
    iVar1 = FUN_000b1196(iVar1,auStack_48,&local_4c);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    uVar2 = local_4c + uVar5;
    __n = local_4c;
    if (uVar3 < uVar2) {
      __n = uVar3 - uVar5;
    }
    memcpy((void *)(param_4 + uVar5),auStack_48,__n);
    uVar5 = uVar2;
  }
  return 0xffffffff;
}
