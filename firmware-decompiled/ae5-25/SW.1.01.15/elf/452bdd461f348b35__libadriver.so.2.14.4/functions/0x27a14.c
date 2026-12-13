// 功能：功能未能确认；可见对 plf_mem_phys2virt、FS_Write 的调用。
// 名称：IPC_FS_WriteHandler
// 地址：0x27a14
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_WriteHandler(void*) */

undefined4 IPC_FS_WriteHandler(void *param_1)

{
  uchar *puVar1;
  undefined4 uVar2;
  int iVar3;

  printf("[%s]\n","IPC_FS_WriteHandler");
  iVar3 = *(int *)((int)param_1 + 8);
  if (iVar3 == 0) {
    puts("[FS ERR]Null FileHandle");
    *(undefined4 *)param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  puVar1 = (uchar *)plf_mem_phys2virt(*(uchar **)((int)param_1 + 0xc),*(int *)((int)param_1 + 0x10))
  ;
  uVar2 = FS_Write(iVar3,puVar1,*(uint *)((int)param_1 + 0x10));
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 0x14) = uVar2;
  return 0;
}
