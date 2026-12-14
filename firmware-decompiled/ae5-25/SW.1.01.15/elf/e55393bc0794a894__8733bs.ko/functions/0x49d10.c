// 功能：实现 _rtw_alloc_recvframe：初始化、分配或创建对象并建立所需关联；调用 _rtw_queue_empty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_alloc_recvframe
// 地址：0x49d10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * _rtw_alloc_recvframe(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = _rtw_queue_empty();
  if (iVar1 == 1) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*param_1;
    piVar3 = (int *)piVar2[1];
    iVar1 = *piVar2;
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    iVar1 = piVar2[3];
    if ((iVar1 != 0) && (param_1 == (int *)(iVar1 + 0x11dc))) {
      *(int *)(iVar1 + 0x11fc) = *(int *)(iVar1 + 0x11fc) + -1;
    }
  }
  return piVar2;
}
