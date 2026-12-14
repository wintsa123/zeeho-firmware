// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00294ec4
// 地址：0x294ec4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00294ec4(int param_1,void *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint __n;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  param_4 = param_4 & *(uint *)(param_1 + 8);
  iVar3 = *(uint *)(param_1 + 8) + 1;
  if (iVar2 != 1) {
    param_4 = iVar2 * param_4;
    iVar3 = iVar2 * iVar3;
  }
  if (iVar2 != 1) {
    param_3 = iVar2 * param_3;
  }
  __n = iVar3 - param_4;
  if (param_3 <= iVar3 - param_4) {
    __n = param_3;
  }
  memcpy((void *)(*(int *)(param_1 + 0x10) + param_4),param_2,__n);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memcpy(*(void **)(param_1 + 0x10),(void *)((int)param_2 + __n),param_3 - __n);
  return;
}
