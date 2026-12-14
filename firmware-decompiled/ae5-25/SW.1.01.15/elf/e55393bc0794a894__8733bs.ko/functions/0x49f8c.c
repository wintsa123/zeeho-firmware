// 功能：实现 rtw_dequeue_recvbuf：处理相关业务逻辑；调用 _rtw_queue_empty、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_dequeue_recvbuf
// 地址：0x49f8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_dequeue_recvbuf(int *param_1)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int *extraout_r3;
  int *piVar3;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty();
  iVar2 = extraout_r2;
  piVar3 = extraout_r3;
  if (iVar1 != 1) {
    param_1 = (int *)*param_1;
    piVar3 = (int *)param_1[1];
    iVar2 = *param_1;
  }
  if (iVar1 != 1) {
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
  }
  else {
    param_1 = (int *)0x0;
  }
  __local_bh_enable_ip(0x49fbc,0x200);
  return param_1;
}
