// 功能：实现 rtw_free_cmd_obj：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_free_cmd_obj
// 地址：0x102f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_cmd_obj(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    _rtw_mfree(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    _rtw_mfree();
  }
  _rtw_mfree(param_1,0x28);
  return;
}
