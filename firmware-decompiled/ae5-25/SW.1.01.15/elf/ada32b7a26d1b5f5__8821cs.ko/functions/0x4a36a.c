// 功能：实现 recv_ucast_pn_decache：查询、读取或获取所需数据；调用 rtw_iv_to_pn、_rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：recv_ucast_pn_decache
// 地址：0x4a36a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 recv_ucast_pn_decache(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_30;
  uint local_2c;

  iVar12 = *(int *)(param_1 + 0xbc);
  iVar11 = *(int *)(param_1 + 0xac);
  bVar1 = *(byte *)(param_1 + 0x25);
  local_30 = 0;
  local_2c = 0;
  if (bVar1 < 0x10) {
    if (*(byte *)(param_1 + 0x2f) < 0x18) {
      if ((0x900094U >> (uint)*(byte *)(param_1 + 0x2f) & 1) == 0) {
        uVar6 = 1;
      }
      else {
        rtw_iv_to_pn((uint)*(byte *)(param_1 + 0x21) + iVar11,&local_30,0);
        uVar5 = local_30;
        uVar2 = local_2c >> 8;
        uVar7 = local_2c & 0xff;
        uVar3 = local_30 >> 0x10;
        uVar4 = local_30 >> 8;
        iVar10 = iVar12 + (uint)bVar1 * 8 + 0x140;
        rtw_iv_to_pn(iVar10,&local_30,0,*(undefined1 *)(param_1 + 0x2f));
        uVar8 = local_30 & 0xff0000ff | (local_30 >> 0x10 & 0xff) << 0x10 |
                (local_30 >> 8 & 0xff) << 8;
        uVar9 = (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000 |
                (local_2c >> 8 & 0xff) << 8 | local_2c & 0xff;
        if ((uVar8 == 0 && uVar9 == 0) ||
           (((uVar9 - ((uVar2 & 0xff) << 8 | uVar7)) -
             (uint)(uVar8 < (uVar5 & 0xff0000ff | (uVar3 & 0xff) << 0x10 | (uVar4 & 0xff) << 8)) &
            0x8000) != 0)) {
          *(byte *)(iVar12 + 0x1c0) = bVar1;
          _rtw_memcpy(iVar10,(uint)*(byte *)(param_1 + 0x21) + iVar11,8);
          uVar6 = 1;
        }
        else {
          uVar6 = 1;
        }
      }
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
