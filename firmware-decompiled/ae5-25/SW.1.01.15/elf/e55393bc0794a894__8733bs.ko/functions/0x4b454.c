// 功能：实现 wlanhdr_to_ethhdr：处理相关业务逻辑；调用 _rtw_memcpy、rtw_rframe_set_os_pkt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：wlanhdr_to_ethhdr
// 地址：0x4b454
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 wlanhdr_to_ethhdr(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort local_12;

  if ((*(char *)(param_1 + 0x2f) != '\0') && (param_1 != 0)) {
    iVar5 = *(int *)(param_1 + 0xb4);
    uVar3 = iVar5 - (uint)*(byte *)(param_1 + 0x31);
    *(uint *)(param_1 + 0xb4) = uVar3;
    if (uVar3 < *(uint *)(param_1 + 0xb0)) {
      *(int *)(param_1 + 0xb4) = iVar5;
    }
    else {
      *(uint *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) - (uint)*(byte *)(param_1 + 0x31);
    }
  }
  iVar5 = (uint)*(byte *)(param_1 + 0x21) + (uint)*(byte *)(param_1 + 0x30);
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0xa8);
    local_12 = (short)iVar2 - (short)iVar5;
    iVar4 = 0;
  }
  else {
    iVar5 = iVar5 + 6;
    iVar2 = *(int *)(param_1 + 0xa8);
    local_12 = (short)iVar2 - (short)iVar5;
    iVar4 = 2;
  }
  iVar5 = iVar4 + iVar5 + -0xe;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xb0);
    uVar3 = iVar4 + iVar5;
    *(uint *)(param_1 + 0xb0) = uVar3;
    if (*(uint *)(param_1 + 0xb4) < uVar3) {
      *(int *)(param_1 + 0xb0) = iVar4;
      uVar1 = 0;
    }
    else {
      *(int *)(param_1 + 0xa8) = iVar2 - iVar5;
      uVar1 = 0;
      if (uVar3 != 0) {
        _rtw_memcpy(uVar3,param_1 + 0x34,6);
        _rtw_memcpy(uVar3 + 6,param_1 + 0x3a);
        if (param_2 == 0) {
          local_12 = local_12 << 8 | local_12 >> 8;
          _rtw_memcpy(uVar3 + 0xc,&local_12,2);
        }
        rtw_rframe_set_os_pkt(param_1);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
