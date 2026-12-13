// 功能：功能未能确认；可见对 write 的调用。
// 名称：td_thr_event_enable
// 地址：0x12330
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_thr_event_enable(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (DAT_00025190 != 0) {
    write(2,"td_thr_event_enable\n",0x14);
  }
  if ((param_1[1] == 0) ||
     (iVar1 = FUN_00013200(*param_1,*param_1 + 0x1c,2,0,param_1[1],param_2 != 0), iVar1 == 0)) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0x120);
    if (iVar2 == 0) {
      iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1f,iVar1 + 0x120);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar1 + 0x120);
    }
    iVar1 = FUN_00013200(iVar1,iVar1 + 0x124,0x20,0,iVar2,param_2 != 0);
  }
  return iVar1;
}
