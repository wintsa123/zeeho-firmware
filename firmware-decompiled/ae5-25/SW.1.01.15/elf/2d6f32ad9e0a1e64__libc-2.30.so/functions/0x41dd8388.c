// 功能：功能未能确认；可见对 mbrtowc 的调用。
// 名称：mbrtoc32
// 地址：0x41dd8388
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void mbrtoc32(wchar_t *param_1,char *param_2,size_t param_3,mbstate_t *param_4)

{
  if (param_4 == (mbstate_t *)0x0) {
    mbrtowc(param_1,param_2,param_3,(mbstate_t *)&DAT_41e62fe8);
    return;
  }
  mbrtowc(param_1,param_2,param_3,param_4);
  return;
}
