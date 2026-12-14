// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg_rtw_mfree，使用字符串 "free_halmac_event"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b6fa4
// 地址：0xb6fa4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000b6fa4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0xce4) + param_2 * 0x14);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xce4) + param_2 * 0x14) = 0;
  dbg_rtw_mfree(iVar1,0x18,1,"free_halmac_event",0x2b0);
  return;
}
