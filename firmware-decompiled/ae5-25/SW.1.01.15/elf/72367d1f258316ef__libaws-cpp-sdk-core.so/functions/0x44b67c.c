// 功能：创建 HTTP 代理基本认证策略：校验认证选项和分配器，分配 0x24 字节对象，把用户名/密码游标复制为字符串，初始化引用计数与虚表并保存认证类型（1 或 2）
// 名称：aws_http_proxy_strategy_new_basic_auth
// 地址：0x44b67c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_basic_auth(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if ((param_2 == (int *)0x0) || (param_1 == 0)) {
    FUN_0044a998(0x22);
  }
  else if ((*param_2 == 1) || (*param_2 == 2)) {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x24);
    if (piVar1 != (int *)0x0) {
      piVar1[7] = (int)piVar1;
      piVar1[6] = (int)&DAT_00673818;
      *piVar1 = param_1;
      piVar1[8] = *param_2;
      aws_ref_count_init(piVar1 + 3,piVar1 + 3,0x44b2bb);
      iVar2 = aws_string_new_from_cursor(param_1,param_2 + 1);
      piVar1[1] = iVar2;
      if (piVar1[1] != 0) {
        iVar2 = aws_string_new_from_cursor(param_1,param_2 + 3);
        piVar1[2] = iVar2;
        if (piVar1[2] != 0) {
          return piVar1 + 3;
        }
      }
      aws_http_proxy_strategy_release(piVar1 + 3);
    }
  }
  else {
    FUN_0044a998(0x22);
  }
  return (int *)0x0;
}
