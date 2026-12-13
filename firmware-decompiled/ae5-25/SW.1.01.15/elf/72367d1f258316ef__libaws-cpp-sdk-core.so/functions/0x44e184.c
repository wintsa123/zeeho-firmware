// 功能：功能未能确认；可见对 aws_http_header_name_eq 的调用。
// 名称：FUN_0044e184
// 地址：0x44e184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044e184(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  int local_14;
  uint local_10;
  char local_9;

  local_9 = '\0';
  local_18 = (undefined4 *)0x0;
  for (local_10 = param_5; param_4 < local_10; local_10 = local_10 - 1) {
    local_14 = local_10 - 1;
    FUN_0044d8fc(param_1 + 4,&local_18,local_14);
    iVar1 = aws_http_header_name_eq(*local_18,local_18[1],param_2,param_3);
    if (iVar1 != 0) {
      FUN_0044e0e8(param_1,local_14);
      local_9 = '\x01';
    }
  }
  if (local_9 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0044cc3c(0x801);
  }
  return uVar2;
}
