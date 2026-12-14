// 功能：实现 rtw_sec_camid_is_used：检查条件或比较数据并返回判断结果；调用 _rtw_sec_camid_is_used、__local_bh_enable_ip，返回处理结果。
// 名称：rtw_sec_camid_is_used
// 地址：0x3e276
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sec_camid_is_used(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = _rtw_sec_camid_is_used();
  __local_bh_enable_ip(0x3e290,0x200);
  return uVar1;
}
