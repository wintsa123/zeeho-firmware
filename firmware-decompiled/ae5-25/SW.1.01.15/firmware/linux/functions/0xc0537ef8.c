// 功能：功能未能确认；可见对 warn_slowpath_null、flush_kernel_dcache_page 的调用。
// 名称：sg_miter_stop
// 地址：0xc0537ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_miter_stop(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if ((uint)param_1[2] < (uint)param_1[3]) {
    warn_slowpath_null("lib/scatterlist.c",0x264);
  }
  if (param_1[1] != 0) {
    iVar2 = param_1[10];
    param_1[8] = param_1[8] + param_1[3];
    param_1[9] = param_1[9] - param_1[3];
    if (iVar2 << 0x1e < 0) {
      piVar1 = (int *)*param_1;
      if (piVar1[5] << 0x1f < 0) {
        piVar1 = (int *)(piVar1[5] + -1);
      }
      if (-1 < *piVar1 << 0x18) {
        flush_kernel_dcache_page();
        iVar2 = param_1[10];
      }
    }
    if ((iVar2 << 0x1f < 0) &&
       (iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc),
       *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1,
       *(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0)) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}
