// 功能：实现 curl_mvsnprintf：处理相关业务逻辑；调用 FUN_00036e18，操作全局量 LAB_00036d9c_1，根据条件分支处理，返回处理结果。
// 名称：curl_mvsnprintf
// 地址：0x37efc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_mvsnprintf(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *local_1c;
  int local_18;
  int local_14;

  local_18 = 0;
  local_1c = param_1;
  local_14 = param_2;
  iVar1 = FUN_00036e18(&local_1c,&LAB_00036d9c_1);
  if (local_14 != 0) {
    if (local_14 == local_18) {
      iVar1 = iVar1 + -1;
      local_1c[-1] = 0;
    }
    else {
      *local_1c = 0;
    }
  }
  return iVar1;
}
