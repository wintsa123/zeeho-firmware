// 功能：/dev/random 写入口：调用 write_pool_constprop_0 向随机池注入用户数据，成功返回写入长度。
// 名称：random_write
// 地址：0xc05688e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int random_write(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = write_pool_constprop_0(param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = param_3;
  }
  return iVar1;
}
