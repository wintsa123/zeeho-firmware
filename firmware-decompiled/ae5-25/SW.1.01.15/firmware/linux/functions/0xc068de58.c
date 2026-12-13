// 功能：功能未能确认；可见对 warn_slowpath_null、__local_bh_enable_ip 的调用。
// 名称：__xfrm_state_destroy
// 地址：0xc068de58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __xfrm_state_destroy(int *param_1)

{
  undefined1 auStack_88 [128];

  if ((char)param_1[0x21] != '\x05') {
    warn_slowpath_null("net/xfrm/xfrm_state.c",0x20b);
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  *param_1 = (int)_DAT_c084e214;
  if (_DAT_c084e214 != (int *)0x0) {
    *(int **)((int)_DAT_c084e214 + 4) = param_1;
  }
  _DAT_c084e214 = param_1;
  param_1[1] = (int)&DAT_c084e214;
  __local_bh_enable_ip(0xc068de88,0x200);
  queue_work_on(1,0,&DAT_c08321e0);
  return;
}
