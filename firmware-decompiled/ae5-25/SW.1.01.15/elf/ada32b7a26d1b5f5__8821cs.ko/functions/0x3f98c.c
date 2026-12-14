// 功能：实现 rtw_bcn_key_compare：检查条件或比较数据并返回判断结果；调用 rtw_is_chbw_grouped、_rtw_memcpy、_rtw_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_bcn_key_compare
// 地址：0x3f98c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_bcn_key_compare(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_58 [36];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 auStack_30 [12];
  undefined1 local_24;

  iVar1 = rtw_is_chbw_grouped(*(undefined1 *)(param_1 + 0x24),*(undefined1 *)(param_1 + 0x25),
                              *(undefined1 *)(param_1 + 0x26),*(undefined1 *)(param_2 + 0x24),
                              *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26));
  bVar2 = false;
  if (iVar1 != 0) {
    _rtw_memcpy(auStack_58,param_1,0x48);
    local_34 = *(undefined1 *)(param_2 + 0x24);
    local_33 = *(undefined1 *)(param_2 + 0x25);
    local_32 = *(undefined1 *)(param_2 + 0x26);
    local_31 = *(undefined1 *)(param_2 + 0x27);
    local_24 = *(undefined1 *)(param_2 + 0x34);
    _rtw_memcpy(auStack_30,param_2 + 0x28,0xc);
    iVar1 = _rtw_memcmp(auStack_58,param_2,0x48);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
