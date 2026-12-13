// 功能：功能未能确认；可见对 warn_slowpath_null、apply_wqattrs_prepare 的调用。
// 名称：apply_workqueue_attrs_locked
// 地址：0xc042cf7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 apply_workqueue_attrs_locked(int *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[0x20];
  if (-1 < (int)(uVar2 << 0x1e)) {
    warn_slowpath_null("kernel/workqueue.c",0xe94);
    return 0xffffffea;
  }
  if (param_1 != (int *)*param_1) {
    if ((int)(uVar2 << 0xc) < 0) {
      warn_slowpath_null("kernel/workqueue.c",0xe99);
      return 0xffffffea;
    }
    param_1[0x20] = uVar2 & 0xfffdffff;
  }
  iVar1 = apply_wqattrs_prepare();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  apply_wqattrs_commit();
  apply_wqattrs_cleanup(iVar1);
  return 0;
}
