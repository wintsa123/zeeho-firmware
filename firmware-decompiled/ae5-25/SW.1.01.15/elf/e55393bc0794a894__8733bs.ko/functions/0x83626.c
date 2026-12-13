// 功能：调用 strlen 计算字符串长度。
// 名称：rtw_android_set_block_scan
// 地址：0x83626
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_android_set_block_scan(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  sVar1 = strlen(DAT_00178ec0);
  *(bool *)(iVar2 + 0x4742) = *(char *)(param_2 + sVar1 + 1) != '0';
  return 0;
}
