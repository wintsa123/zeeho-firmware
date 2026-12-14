// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 host_xprealloc、CsrPmemFree、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002724dc
// 地址：0x2724dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002724dc(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = 1;
  if (param_3 != 0) {
    iVar3 = host_xprealloc(*param_1,(uint)*(ushort *)(param_1 + 1),
                           *(ushort *)(param_1 + 1) + param_3);
    if (iVar3 == 0) {
      CsrPmemFree(*param_1);
      *param_1 = 0;
      *(undefined2 *)(param_1 + 1) = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
      uVar2 = 0;
    }
    else {
      memcpy((void *)((uint)*(ushort *)(param_1 + 1) + iVar3),param_2,param_3);
      uVar2 = 1;
      *param_1 = iVar3;
      *(short *)(param_1 + 1) = (short)param_3 + (short)param_1[1];
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
