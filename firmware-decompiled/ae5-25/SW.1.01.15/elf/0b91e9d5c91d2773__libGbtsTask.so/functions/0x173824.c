// 功能：实现 CsrBtAvrcpCtLibAppendPayload：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00173892，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibAppendPayload
// 地址：0x173824
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibAppendPayload
               (int *param_1,ushort *param_2,int param_3,short param_4,ushort param_5)

{
  ushort uVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  size_t __n;

  iVar2 = __stack_chk_guard;
  if (param_1 != (int *)0x0 && (param_2 != (ushort *)0x0 && param_3 != 0)) {
    if (*param_1 == 0) {
      *param_2 = 0;
    }
    __n = (size_t)(short)(param_4 - param_5);
    if (0 < (int)__n) {
      __dest = (void *)CsrPmemAlloc(*param_2 + __n);
      uVar4 = 0;
      if (*param_2 != 0) {
        memcpy(__dest,(void *)*param_1,(uint)*param_2);
        CsrPmemFree(*param_1);
        uVar4 = (uint)*param_2;
      }
      memcpy((void *)((int)__dest + uVar4),(void *)(param_3 + (uint)param_5),__n);
      uVar1 = *param_2;
      uVar3 = 1;
      *param_1 = (int)__dest;
      *param_2 = (param_4 - param_5) + uVar1;
      goto LAB_00173892;
    }
  }
  uVar3 = 0;
LAB_00173892:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
