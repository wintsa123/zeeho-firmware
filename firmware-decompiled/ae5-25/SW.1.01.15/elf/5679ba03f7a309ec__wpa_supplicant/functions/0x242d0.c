// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、response、FUN_00024290，使用字符串 "Timeout getting ADDTS response (tsid=%d up=%d…"，读写参数对象字段。
// 名称：FUN_000242d0
// 地址：0x242d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000242d0(undefined4 param_1,int param_2)

{
  FUN_000204c8(2,"Timeout getting ADDTS response (tsid=%d up=%d)",
               (*(byte *)(param_2 + 0xf) & 0x1f) >> 1,(*(byte *)(param_2 + 0x10) & 0x3f) >> 3);
  FUN_00024290(param_1,1);
  return;
}
