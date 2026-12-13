// 功能：功能未能确认；可见对 aws_host_address_clean_up 的调用。
// 名称：FUN_0045d084
// 地址：0x45d084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045d084(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_10;
  uint local_c;

  local_c = 0;
  while( true ) {
    uVar1 = FUN_0045bc6c(param_1);
    if (uVar1 <= local_c) break;
    local_10 = 0;
    FUN_0045bd34(param_1,&local_10,local_c);
    aws_host_address_clean_up(local_10);
    local_c = local_c + 1;
  }
  FUN_0045ba24(param_1);
  return;
}
