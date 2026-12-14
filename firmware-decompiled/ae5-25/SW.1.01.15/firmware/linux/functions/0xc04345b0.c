// 功能：读取当前 CPU 的 iowait 负载计数并写入第一个输出参数，第二个输出参数置 0（本平台简化为取全局值）。
// 名称：get_iowait_load
// 地址：0xc04345b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_iowait_load(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_c0809ce8;
  *param_2 = 0;
  return;
}
