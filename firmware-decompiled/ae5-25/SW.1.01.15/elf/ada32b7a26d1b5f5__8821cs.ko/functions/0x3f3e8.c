// 功能：实现 HT_info_handler：处理相关业务逻辑；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：HT_info_handler
// 地址：0x3f3e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void HT_info_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x574) != '\0') && (*(byte *)(param_2 + 1) < 0x17)) {
    *(undefined1 *)(param_1 + 0xb16) = 1;
    _rtw_memcpy(param_1 + 0xb70,param_2 + 2,*(undefined1 *)(param_2 + 1),param_4,param_4);
  }
  return;
}
