// 功能：cgroup release_agent 触发：分配路径/命令缓冲区并复制 release_agent 字符串，拼接 HOME=/ 与 PATH 环境，通过 call_usermodehelper 执行用户态代理程序，失败时清理缓冲。
// 名称：cgroup_release_agent
// 地址：0xc04580e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cgroup_release_agent(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  uint uStack_1c;

  mutex_lock(&DAT_c08175d8);
  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  iVar2 = kstrdup(*(int *)(param_1 + -0x60) + 0x154,0x24000c0);
  uVar4 = (uint)(iVar2 == 0);
  if (iVar1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    disableIRQinterrupts();
    uVar3 = cgroup_path_ns_locked(param_1 + -0x108,iVar1,0x1000,&DAT_c08175f4);
    enableIRQinterrupts();
    if (uVar3 < 0x1000) {
      pcStack_24 = "HOME=/";
      pcStack_20 = "PATH=/sbin:/bin:/usr/sbin:/usr/bin";
      iStack_30 = iVar2;
      iStack_2c = iVar1;
      uStack_28 = uVar4;
      uStack_1c = uVar4;
      mutex_unlock(&DAT_c08175d8);
      call_usermodehelper(iStack_30,&iStack_30,&pcStack_24,1);
      goto LAB_c0458150;
    }
  }
  mutex_unlock(&DAT_c08175d8);
LAB_c0458150:
  kfree(iVar2);
  kfree(iVar1);
  return;
}
