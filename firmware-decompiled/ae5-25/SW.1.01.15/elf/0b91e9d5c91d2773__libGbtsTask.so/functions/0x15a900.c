// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，操作全局量 LAB_0015a942，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015a900
// 地址：0x15a900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015a900(int param_1,int param_2,int param_3,int param_4,void *param_5,undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  uint __n;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  __n = (uint)*(ushort *)(param_1 + 0x3c) - (uint)*(ushort *)(param_1 + 0x3e) & 0xffff;
  *param_6 = 0;
  if (__n != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x34);
    uVar2 = param_3 - uVar3 & 0xffff;
    if (uVar2 <= __n) {
      *param_6 = 1;
      if (uVar2 == 0) goto LAB_0015a942;
      uVar3 = (uint)*(ushort *)(param_1 + 0x34);
      __n = uVar2;
    }
    memcpy(param_5,(void *)(param_2 + (uVar3 - param_4)),__n);
    param_5 = (void *)((int)param_5 + __n);
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + (short)__n;
    *(short *)(param_1 + 0x34) = (short)__n + *(short *)(param_1 + 0x34);
  }
LAB_0015a942:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_5);
  }
  return;
}
