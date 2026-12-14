// 功能：确定代理连接类型：代理选项中类型为 0 时按是否启用目标 TLS 选择 1（转发）或 2（隧道），已有非零类型原样返回
// 名称：FUN_00449bc8
// 地址：0x449bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00449bc8(int param_1,char param_2)

{
  if (param_1 == 0) {
    if (param_2 == '\0') {
      param_1 = 1;
    }
    else {
      param_1 = 2;
    }
  }
  return param_1;
}
