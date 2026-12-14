// 功能：实现 addba_timer_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb40、0x101、0xb51。
// 名称：addba_timer_hdl
// 地址：0x38c28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void addba_timer_hdl(int param_1)

{
  if (((param_1 != 0) && (*(short *)(param_1 + 0xb40) == 0x101)) &&
     (*(char *)(param_1 + 0xb51) != '\0')) {
    *(undefined1 *)(param_1 + 0xb51) = 0;
  }
  return;
}
