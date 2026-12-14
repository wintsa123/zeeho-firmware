// 功能：把重启流程迁移到指定重启 CPU：关闭 CPU 热插拔并设置当前任务亲和，确保后续重启代码在该 CPU 运行。
// 名称：migrate_to_reboot_cpu
// 地址：0xc04312b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void migrate_to_reboot_cpu(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x4000000;
  return;
}
