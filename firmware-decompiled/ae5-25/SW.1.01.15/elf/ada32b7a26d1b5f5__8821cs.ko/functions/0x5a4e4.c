// 功能：实现 rtw_alloc_xmitbuf：初始化、分配或创建对象并建立所需关联；调用 disableIRQinterrupts、_rtw_queue_empty、printk、rtw_sctx_done_err，使用字符串 "%s%sRTW: %s pxmitbuf->sctx is not NULL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_alloc_xmitbuf
// 地址：0x5a4e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * rtw_alloc_xmitbuf(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  disableIRQinterrupts();
  iVar1 = _rtw_queue_empty(param_1 + 0xa4);
  if (iVar1 == 1) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(param_1 + 0xa4);
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      piVar3[5] = 0;
      piVar3[8] = 0;
      piVar3[0xc] = piVar3[10];
      piVar3[0xb] = piVar3[10];
      *(undefined1 *)((int)piVar3 + 0x3d) = 0;
      *(undefined1 *)(piVar3 + 0xf) = 0;
      if (piVar3[9] != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s pxmitbuf->sctx is not NULL\n",&_LC1,&_LC1,"rtw_alloc_xmitbuf");
        }
        rtw_sctx_done_err(piVar3 + 9,3);
      }
    }
  }
  return piVar3;
}
