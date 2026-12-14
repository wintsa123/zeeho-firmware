// 功能：实现 HT_info_handler：处理相关业务逻辑；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：HT_info_handler
// 地址：0x3f470
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void HT_info_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x57c) != '\0') && (*(byte *)(param_2 + 1) < 0x17)) {
    *(undefined1 *)(param_1 + 0xace) = 1;
    _rtw_memcpy(param_1 + 0xb28,param_2 + 2,*(undefined1 *)(param_2 + 1),param_4,param_4);
  }
  return;
}
