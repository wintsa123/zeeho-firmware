// 功能：创建转发身份代理策略：校验分配器，分配 0x1c 字节对象，初始化引用计数并绑定虚表 DAT_00673820，连接类型置为 1（转发）
// 名称：aws_http_proxy_strategy_new_forwarding_identity
// 地址：0x44b9ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_forwarding_identity(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x1c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[5] = (int)piVar1;
      piVar1[4] = (int)&DAT_00673820;
      piVar1[6] = 1;
      *piVar1 = param_1;
      aws_ref_count_init(piVar1 + 1,piVar1 + 1,0x44b9a9);
      piVar1 = piVar1 + 1;
    }
  }
  return piVar1;
}
