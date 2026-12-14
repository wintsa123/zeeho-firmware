// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000359dc、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035b54
// 地址：0x35b54
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00035b54(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  local_20 = (void *)0x0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_000359dc(param_1,param_2,0x2ec75,&local_20);
  if (iVar1 == 0) {
    free(local_20);
    *param_3 = 0;
    local_20 = (void *)0x0;
  }
  else {
    if (local_14 != 0) {
      local_18 = 1;
    }
    *param_3 = local_18;
  }
  return local_20;
}
