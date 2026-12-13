// 功能：功能未能确认；可见对 aws_credentials_query_clean_up、aws_mem_release 的调用。
// 名称：FUN_00411c78
// 地址：0x411c78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00411c78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  while( true ) {
    cVar1 = FUN_004113bc(param_1);
    if (cVar1 == '\x01') break;
    iVar2 = FUN_004118ec(param_1);
    (**(code **)(iVar2 + 0xc))(param_3,param_4,*(undefined4 *)(iVar2 + 0x10));
    aws_credentials_query_clean_up(iVar2);
    aws_mem_release(param_2,iVar2);
  }
  return;
}
