// 功能：更新 sta_info。
// 名称：update_sta_info
// 地址：0x38268
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_sta_info(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  VCS_update();
  if (*(char *)(param_1 + 0x574) == '\0') {
    *(undefined1 *)(param_2 + 0xb40) = 0;
    *(undefined1 *)(param_2 + 0xb41) = 0;
    *(undefined1 *)(param_2 + 0xb42) = 0;
    *(undefined1 *)(param_2 + 0xb4e) = 0;
    *(undefined1 *)(param_2 + 0xb4f) = 0;
    *(undefined4 *)(param_2 + 0x204) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0xb40) = 1;
    *(undefined1 *)(param_2 + 0xb41) = *(undefined1 *)(param_1 + 0x575);
    *(char *)(param_2 + 0xb4c) = (char)((*(byte *)(param_1 + 0xb52) & 0x1f) >> 2);
    iVar4 = param_1 + 0xb50;
    iVar3 = support_short_GI(param_1,iVar4,0);
    if (iVar3 != 0) {
      *(undefined1 *)(param_2 + 0xb4e) = 1;
    }
    iVar3 = support_short_GI(param_1,iVar4,1);
    if (iVar3 != 0) {
      *(undefined1 *)(param_2 + 0xb4f) = 1;
    }
    *(undefined4 *)(param_2 + 0x204) = 1;
    *(undefined1 *)(param_2 + 0xb52) = *(undefined1 *)(param_1 + 0x586);
    *(undefined1 *)(param_2 + 0xb53) = *(undefined1 *)(param_1 + 0x587);
    *(undefined1 *)(param_2 + 0xb54) = *(undefined1 *)(param_1 + 0x588);
    _rtw_memcpy(param_2 + 0xb57,iVar4,0x1a);
  }
  *(undefined1 *)(param_2 + 0xb4d) = *(undefined1 *)(param_1 + 0x712);
  *(undefined1 *)(param_2 + 0xb50) = 0;
  *(undefined1 *)(param_2 + 0xb51) = 0;
  *(uint *)(param_2 + 0x1c) = (uint)*(byte *)(param_1 + 0x711);
  if (*(int *)(param_1 + 0x564) != 0) {
    *(undefined4 *)(param_2 + 0x204) = 1;
  }
  _rtw_memcpy(param_2 + 0xb88,param_1 + 0x5bc,0x50);
  if (*(char *)(param_2 + 0xb89) != '\0') {
    *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) & 0xf3 | 4;
  }
  uVar2 = rtw_get_tx_bw_mode(param_1,param_2);
  bVar1 = query_ra_short_GI(param_2,uVar2);
  *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) & 0xfd | (bVar1 & 1) << 1;
  update_ldpc_stbc_cap(param_2);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  *(undefined4 *)(param_2 + 0x200) = 1;
  __local_bh_enable_ip(0x38314,0x200);
  return;
}
