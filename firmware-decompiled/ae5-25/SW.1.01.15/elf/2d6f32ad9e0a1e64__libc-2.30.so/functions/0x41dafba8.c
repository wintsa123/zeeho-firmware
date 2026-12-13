// 功能：功能未能确认；可见对 memmove、__overflow 的调用。
// 名称：FUN_41dafba8
// 地址：0x41dafba8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dafba8(_IO_FILE *param_1,byte param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  pcVar3 = param_1->_IO_write_base;
  pbVar4 = (byte *)param_1->_IO_write_ptr;
  iVar6 = (int)pbVar4 - (int)pcVar3;
  if (iVar6 != 0) {
    pcVar1 = param_1[1]._IO_read_end;
    iVar5 = *(int *)(pcVar1 + 0x98);
    if (0x5e7 < iVar5 + 0xbe1a03f8U) {
      FUN_41dbf290();
      pcVar3 = param_1->_IO_write_base;
    }
    iVar5 = (**(code **)(iVar5 + 0x1c))(pcVar1,pcVar3,iVar6);
    if (0xfffffffc < iVar5 - 1U && iVar5 != -2) {
      return 0xffffffff;
    }
    memmove(param_1->_IO_write_base,param_1->_IO_write_base + iVar5,iVar6 - iVar5);
    pbVar4 = (byte *)(param_1->_IO_write_ptr + -iVar5);
    param_1->_IO_write_ptr = (char *)pbVar4;
  }
  if (pbVar4 < param_1->_IO_write_end) {
    param_1->_IO_write_ptr = (char *)(pbVar4 + 1);
    *pbVar4 = param_2;
    return (uint)param_2;
  }
  uVar2 = __overflow(param_1,(uint)param_2);
  return uVar2;
}
