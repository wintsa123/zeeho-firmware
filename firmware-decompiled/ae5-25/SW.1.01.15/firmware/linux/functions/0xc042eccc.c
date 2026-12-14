// 功能：设置布尔型模块参数：调用 kstrtobool 解析输入，把结果写入目标 int 并返回解析错误码。
// 名称：param_set_bool
// 地址：0xc042eccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_bool(char *param_1,int param_2)

{
  if (param_1 == (char *)0x0) {
    param_1 = "1";
  }
  kstrtobool(param_1,*(undefined4 *)(param_2 + 0x10));
  return;
}
