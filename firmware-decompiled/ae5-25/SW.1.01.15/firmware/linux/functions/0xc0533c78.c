// 功能：功能未能确认；可见对 warn_slowpath_null、rb_next 的调用。
// 名称：timerqueue_del
// 地址：0xc0533c78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0533ca8) */

bool timerqueue_del(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((int *)*param_2 == param_2) && (DAT_c08347cd == '\0')) {
    DAT_c08347cd = '\x01';
    warn_slowpath_null("lib/timerqueue.c",0x4d,1,&DAT_c08347cc,param_4);
  }
  if (*(int **)(param_1 + 4) == param_2) {
    uVar1 = rb_next(param_2);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  rb_erase(param_2,param_1);
  *param_2 = (int)param_2;
  return *(int *)(param_1 + 4) != 0;
}
