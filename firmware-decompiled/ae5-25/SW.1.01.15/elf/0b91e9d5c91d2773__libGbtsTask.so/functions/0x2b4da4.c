// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002b4da4
// 地址：0x2b4da4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002b4da4(void *param_1,undefined4 param_2,uint param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint __n;

  iVar2 = __stack_chk_guard;
  __n = (uint)*param_4;
  if (param_3 <= *param_4) {
    __n = param_3;
  }
  memcpy((void *)((uint)param_4[1] + *(int *)(param_4 + 2)),param_1,__n);
  iVar3 = __stack_chk_guard;
  uVar1 = *param_4;
  *param_4 = (ushort)(uVar1 - __n);
  param_4[1] = (short)__n + param_4[1];
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((uVar1 - __n & 0xffff) != 0);
  }
  return;
}
