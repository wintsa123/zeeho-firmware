// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00036ae4
// 地址：0x36ae4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00036ae4(undefined4 param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  int iVar1;

  if (((param_2 == (void *)0x0) || (param_4 == (void *)0x0)) || (param_3 != param_5)) {
    iVar1 = -1;
  }
  else {
    iVar1 = memcmp(param_2,param_4,param_3);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}
