// 功能：从代理选项创建代理配置：类型为 LEGACY(0) 时记录不支持日志并返回空，否则调用 0x44a178 构建配置
// 名称：aws_http_proxy_config_new_from_proxy_options
// 地址：0x44a402
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_config_new_from_proxy_options(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*param_2 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x80a), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x80a,"LEGACY type is not supported to create proxy config");
    }
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0044a178(param_1,param_2,*param_2);
  }
  return uVar3;
}
