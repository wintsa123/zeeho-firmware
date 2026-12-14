// 功能：实现 rtw_mi_stayin_union_ch_chk：处理相关业务逻辑；调用 rtw_get_oper_ch、rtw_get_oper_bw、rtw_get_oper_choffset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_mi_stayin_union_ch_chk
// 地址：0x3c446
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_mi_stayin_union_ch_chk(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x14);
  uVar7 = (uint)*(byte *)(iVar6 + 0xfc);
  if (uVar7 == 0) {
    uVar7 = (uint)*(byte *)(iVar6 + 0xff);
    bVar1 = *(byte *)(iVar6 + 0x100);
    bVar2 = *(byte *)(iVar6 + 0x101);
  }
  else {
    bVar1 = *(byte *)(iVar6 + 0xfd);
    bVar2 = *(byte *)(iVar6 + 0xfe);
  }
  uVar3 = rtw_get_oper_ch(param_1);
  uVar4 = rtw_get_oper_bw(param_1);
  uVar5 = rtw_get_oper_choffset(param_1);
  return bVar2 == uVar5 && (uVar4 == bVar1 && uVar3 == uVar7);
}
