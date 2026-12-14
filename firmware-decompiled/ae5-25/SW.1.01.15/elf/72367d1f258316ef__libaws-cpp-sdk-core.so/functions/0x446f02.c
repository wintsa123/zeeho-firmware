// 功能：把 HTTP 版本枚举转换为字符串游标：合法值 0–3 取对应名称，越界或负数回退为 Unknown
// 名称：aws_http_version_to_str
// 地址：0x446f02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_http_version_to_str(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;

  if ((param_2 < 0) || (local_10 = param_2, 3 < param_2)) {
    local_10 = 0;
  }
  uVar1 = (&DAT_006894c4)[local_10 * 2];
  *param_1 = (&DAT_006894c0)[local_10 * 2];
  param_1[1] = uVar1;
  return param_1;
}
