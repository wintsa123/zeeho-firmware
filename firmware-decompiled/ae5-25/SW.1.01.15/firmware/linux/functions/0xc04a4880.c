// 功能：__fd_install：把 file 安装到指定 fd：必要时等待 files resize 完成（rcu 发布），将 file 写入 fdt->fd[fd]，不修改位图（调用者已分配）。
// 名称：__fd_install
// 地址：0xc04a4880
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fd_install(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [24];

  if (*(char *)(param_1 + 4) == '\0') {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + param_2 * 4);
  }
  else {
    do {
      if (*(char *)(param_1 + 4) != '\0') {
        init_wait_entry(auStack_2c,0);
        while (prepare_to_wait_event(param_1 + 8,auStack_2c,2), *(char *)(param_1 + 4) != '\0') {
          schedule();
        }
        finish_wait(param_1 + 8,auStack_2c);
      }
    } while (*(char *)(param_1 + 4) != '\0');
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + param_2 * 4);
  }
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a48bc);
    (*pcVar1)();
  }
  *(undefined4 *)(*(int *)(iVar3 + 4) + param_2 * 4) = param_3;
  return;
}
