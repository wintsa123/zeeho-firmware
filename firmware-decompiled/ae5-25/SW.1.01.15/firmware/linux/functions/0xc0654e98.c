// 功能：把刚分配的选项缓冲编译成 ip_options 结构：调用 ip_options_compile 校验，失败则释放缓冲并返回错误，成功则把指针挂到结果参数。
// 名称：ip_options_get_finish
// 地址：0xc0654e98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_options_get_finish(undefined4 param_1,int *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  if (((uint)param_4 & 3) != 0) {
    puVar3 = param_4 + param_3 + 0x18;
    do {
      param_4 = puVar3 + (-0x17 - param_3);
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (((uint)param_4 & 3) != 0);
  }
  *(char *)(param_3 + 0x10) = (char)param_4;
  if ((param_4 == (undefined1 *)0x0) ||
     (iVar1 = ip_options_compile(param_1,param_3 + 8,0), iVar1 == 0)) {
    kfree(*param_2);
    uVar2 = 0;
    *param_2 = param_3;
  }
  else {
    kfree(param_3);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
