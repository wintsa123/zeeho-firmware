// 功能：设置文件描述符软限制：先取硬限制，请求值超过硬限制时报错 0x22，否则填充 rlimit 并调用 setrlimit64(RLIMIT_NOFILE) 设置软限制，系统调用失败同样报错 0x22。
// 名称：aws_set_soft_limit_io_handles
// 地址：0x56bc68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined4 aws_set_soft_limit_io_handles(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  rlimit64 local_20;
  uint local_c;

  local_20.rlim_max._0_4_ = aws_get_hard_limit_io_handles();
  local_c = (uint)local_20.rlim_max;
  if ((uint)local_20.rlim_max < param_1) {
    uVar1 = FUN_0056bba8(0x22);
  }
  else {
    local_20.rlim_cur._4_4_ = 0;
    local_20.rlim_max._4_4_ = 0;
    local_20.rlim_cur._0_4_ = param_1;
    iVar2 = setrlimit64(RLIMIT_NOFILE,&local_20);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0056bba8(0x22);
    }
  }
  return uVar1;
}
