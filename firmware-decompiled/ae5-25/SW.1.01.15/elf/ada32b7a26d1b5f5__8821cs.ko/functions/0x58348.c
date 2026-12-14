// 功能：实现 rtw_free_hwxmits：清理、释放相关资源或注销对象；调用 dbg_rtw_mfree，使用字符串 "rtw_free_hwxmits"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_free_hwxmits
// 地址：0x58348
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_hwxmits(int param_1)

{
  if (*(int *)(param_1 + 0x1120) == 0) {
    return;
  }
  dbg_rtw_mfree(*(int *)(param_1 + 0x1120),(uint)*(byte *)(param_1 + 0x1124) << 3,1,
                "rtw_free_hwxmits",0x11f4);
  return;
}
