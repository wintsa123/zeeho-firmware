// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033318
// 地址：0x33318
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00033318(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_9;

  local_9 = *(char *)(param_3 + 0xf0);
  if (local_9 == -1) {
    uVar1 = 0;
  }
  else {
    iVar2 = nla_put(param_2,8,1,&local_9);
    if (iVar2 < 0) {
      uVar1 = 0xfffffff7;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
