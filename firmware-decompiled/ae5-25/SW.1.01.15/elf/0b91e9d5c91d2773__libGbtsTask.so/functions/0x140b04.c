// 功能：功能未能确认；可见循环处理逻辑。
// 名称：str_to_int
// 地址：0x140b04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140b44) */

void str_to_int(int param_1,int param_2)

{
  if (0 < param_2) {
    param_2 = param_1 + param_2;
    do {
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}
