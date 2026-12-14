// 功能：0x8057250 表中的第二个 CAN 通知回调，映射描述索引后按传输状态完成通知或清除运行标志。
// 名称：FUN_080184e8
// 地址：0x80184e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080184e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = ((uint)*(byte *)(*_DAT_20000bb0 + 0x11) + param_1) -
          (uint)*(byte *)(*_DAT_20000bb0 + 0x12) & 0xffff;
  iVar1 = _DAT_20000bb0[1] + uVar2 * 0x24;
  if (*(char *)(_DAT_20000bb0[1] + uVar2 * 0x24) == '\0') {
    uVar2 = (uint)*(byte *)(iVar1 + 0x12);
    if ((&DAT_20000b3c)[uVar2 * 0x84] == '\t') {
      FUN_08017e5c(iVar1 + 4,&DAT_20000b2c + uVar2 * 0x84,uVar2 * 0x21,0x20000b28,param_4);
    }
  }
  else {
    (&DAT_20000b63)[(uint)*(byte *)(iVar1 + 0x12) * 0x84] = 0;
  }
  return;
}
