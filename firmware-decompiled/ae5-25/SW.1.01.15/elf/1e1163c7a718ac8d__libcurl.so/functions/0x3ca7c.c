// 功能：功能未能确认；函数体调用了 FUN_0003c53c。
// 名称：curl_getdate
// 地址：0x3ca7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_getdate(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = -1;
  iVar1 = FUN_0003c53c(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_c != -1) {
      iVar1 = local_c;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
