// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000aba98
// 地址：0xaba98
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000aba98(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;

  memset(&local_28,0,0x20);
  local_28 = 5;
  if ((*(int *)(*param_3 + 8) == 0) ||
     (local_24 = param_1, iVar1 = (**(code **)(*param_3 + 8))(param_3,&local_28), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
