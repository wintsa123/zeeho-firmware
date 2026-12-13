// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// 名称：FUN_000309fc
// 地址：0x309fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000309fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xd8);
  *(int *)(param_1 + 0xba8) = iVar3;
  bVar1 = *(byte *)(param_2 + 0x315);
  uVar2 = (uint)bVar1;
  *(uint *)(param_1 + 0xbb0) = uVar2;
  if (*(byte *)(param_1 + 0xb95) == 0 || uVar2 < *(byte *)(param_1 + 0xb95)) {
    *(byte *)(param_1 + 0xb95) = bVar1;
  }
  if ((*(int *)(param_1 + 0xa8c) != 0 || *(int *)(param_1 + 0xa88) != 0) &&
     (*(char *)(param_1 + 0xb96) == '\0' && iVar3 == 0x1a0)) {
    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 8;
  }
  if (uVar2 == 10) {
    FUN_00020e30(param_1,"HTTP 1.0, assume close after body",10,iVar3,param_4);
    FUN_0001e740(param_2,1);
    iVar3 = *(int *)(param_1 + 0xd8);
  }
  else if ((uVar2 == 0x14) || (*(int *)(param_1 + 0xec) == 2 && iVar3 == 0x65)) {
    **(undefined4 **)(param_2 + 0x2e8) = 2;
  }
  *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xef | (iVar3 - 100U < 100) << 4;
  if (iVar3 != 0xcc) {
    if (iVar3 != 0x130) {
      return 0;
    }
    if (*(char *)(param_1 + 0x388) != '\0') {
      *(byte *)(param_1 + 0xc68) = *(byte *)(param_1 + 0xc68) | 1;
    }
  }
  *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 0x10;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  return 0;
}
