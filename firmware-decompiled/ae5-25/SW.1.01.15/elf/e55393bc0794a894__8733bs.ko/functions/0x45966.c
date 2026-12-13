// 功能：读取 sub_op_class。
// 名称：get_sub_op_class
// 地址：0x45966
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint get_sub_op_class(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar4 = 0;
  while( true ) {
    iVar1 = iVar4 * 0x10;
    if ((byte)(&_LANCHOR0)[iVar1] == param_1) break;
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x13) {
      return 0xffffffff;
    }
  }
  if (0x12 < iVar4) {
    return 0xffffffff;
  }
  iVar1 = FUN_00044dba(&_LANCHOR0 + iVar1,param_2,(uint)(byte)(&_LANCHOR0)[iVar1],iVar1,param_4);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = (&DAT_0011c0f0)[iVar4 * 4];
  if (uVar2 == 0) {
    return 0;
  }
  if (uVar2 < 6) {
    uVar2 = (uint)*(byte *)((int)&_opc_bw_to_ch_width + uVar2);
  }
  else {
    uVar2 = 7;
  }
  puVar5 = &_LANCHOR0;
  iVar4 = 0;
  while( true ) {
    if (*(uint *)(puVar5 + 8) < 6) {
      uVar3 = *(byte *)((int)&_opc_bw_to_ch_width + *(uint *)(puVar5 + 8)) + 1;
    }
    else {
      uVar3 = 8;
    }
    if ((uVar2 == uVar3) && (iVar1 = FUN_00044dba(puVar5,param_2), iVar1 != 0)) break;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x10;
    if (iVar4 == 0x13) {
      return 0xfffffffe;
    }
  }
  if (iVar4 < 0x13) {
    return (uint)(byte)(&_LANCHOR0)[iVar4 * 0x10];
  }
  return 0xfffffffe;
}
