// 功能：查找 /proc/pid/ns 下的命名空间项：get_pid_task 获取 task，遍历 ns_entries 数组，将 dentry 名长度与 strcmp 式 strlen+memcmp 比较，命中后调用 proc_ns_instantiate；未命中返回 -ENOENT，最后释放 task。
// 名称：proc_ns_dir_lookup
// 地址：0xc04c9f84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_ns_dir_lookup(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *__s;
  size_t __n;
  undefined4 *puVar8;

  uVar6 = 0xfffffffe;
  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  if (iVar2 != 0) {
    __n = *(size_t *)(param_2 + 0x1c);
    puVar8 = &DAT_c0819d90;
    do {
      puVar7 = puVar8 + 1;
      puVar8 = (undefined4 *)*puVar8;
      __s = (char *)*puVar8;
      sVar3 = strlen(__s);
      if ((sVar3 == __n) && (iVar4 = memcmp(*(void **)(param_2 + 0x20),__s,__n), iVar4 == 0)) {
        uVar6 = proc_ns_instantiate(param_1,param_2,iVar2,puVar8);
        goto LAB_c04c9fd4;
      }
      puVar8 = puVar7;
    } while (puVar7 != (undefined4 *)&DAT_c0819d98);
    uVar6 = 0xfffffffe;
LAB_c04c9fd4:
    piVar5 = (int *)(iVar2 + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return uVar6;
    }
  }
  return uVar6;
}
