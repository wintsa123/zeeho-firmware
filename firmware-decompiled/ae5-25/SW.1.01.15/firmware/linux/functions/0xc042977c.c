// 功能：系统调用 77，按目标范围汇总资源使用统计并复制到用户结构。
// 名称：sys_getrusage
// 地址：0xc042977c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getrusage(rusage *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uStack00000000;

  puVar1 = (undefined1 *)0x1;
  if (param_1 != (rusage *)0x1) {
    puVar1 = (undefined1 *)((int)&(param_1->ru_utime).tv_sec + 1);
  }
  if (puVar1 == (undefined1 *)0x0 || param_1 < (rusage *)0x2) {
    iVar2 = getrusage(*(__rusage_who_t *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc),param_1);
    return iVar2;
  }
  return -0x16;
}
