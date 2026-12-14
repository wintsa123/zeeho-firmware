// 功能：实现 recv_ucast_pn_decache：查询、读取或获取所需数据；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：recv_ucast_pn_decache
// 地址：0x4a350
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 recv_ucast_pn_decache(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  bVar1 = *(byte *)(param_1 + 0x25);
  if (0xf < bVar1) {
    return 0;
  }
  if (*(char *)(param_1 + 0x2f) != '\x04') {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0xb0);
  iVar4 = *(int *)(param_1 + 0xc0) + 0x120;
  iVar6 = bVar1 + 4;
  iVar7 = iVar4 + iVar6 * 8;
  uVar3 = *(uint *)(iVar7 + 4);
  uVar5 = (uint)*(ushort *)(iVar4 + iVar6 * 8) | uVar3 << 0x10;
  uVar3 = uVar3 >> 0x10;
  if ((uVar5 == 0 && uVar3 == 0) ||
     (uVar8 = *(uint *)(iVar2 + (uint)*(byte *)(param_1 + 0x21) + 4),
     ((uVar3 - (uVar8 >> 0x10)) -
      (uint)(uVar5 < ((uint)*(ushort *)(iVar2 + (uint)*(byte *)(param_1 + 0x21)) | uVar8 << 0x10)) &
     0x8000) != 0)) {
    *(byte *)(*(int *)(param_1 + 0xc0) + 0x1c0) = bVar1;
    _rtw_memcpy(iVar7,iVar2 + (uint)*(byte *)(param_1 + 0x21),8);
  }
  return 1;
}
