// 功能：初始化设备的 IPv4 配置：分配 in_dev 并复制默认配置、分配邻居参数、增加 net 与自身引用计数，注册 sysctl，初始化组播，若设备已启用组播则 ip_mc_up，最后挂到 dev->ip_ptr。
// 名称：inetdev_init
// 地址：0xc0679648
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * inetdev_init(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  byte in_Q;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0xf3);
    dump_stack();
  }
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)&DAT_fffffff4;
  }
  else {
    mmiocpy(piVar3 + 0x1a,&SUB_00000004,0x80);
    *piVar3 = param_1;
    piVar3[0x19] = 0;
    iVar2 = neigh_parms_alloc(param_1,&DAT_c083054c);
    piVar3[0x18] = iVar2;
    if (iVar2 == 0) {
      piVar4 = (int *)&DAT_fffffff4;
      kfree(piVar3);
    }
    else {
      cVar8 = piVar3[0x1a] < 0;
      cVar9 = piVar3[0x1a] == 0;
      cVar6 = '\x01';
      cVar7 = '\0';
      if (!(bool)cVar9) {
        dev_disable_lro(param_1);
      }
      disableIRQinterrupts();
      **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
      piVar5 = piVar3 + 1;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      piVar4 = (int *)devinet_sysctl_register
                                (piVar3,(uint)(byte)(cVar8 << 4 | cVar9 << 3 | cVar6 << 2 |
                                                     cVar7 << 1 | in_Q) << 0x1b);
      if (piVar4 == (int *)0x0) {
        ip_mc_init_dev(piVar3);
        if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
          ip_mc_up(piVar3);
        }
        *(int **)(param_1 + 0x1bc) = piVar3;
        return piVar3;
      }
      piVar3[2] = 1;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        in_dev_finish_destroy(piVar3);
        return piVar4;
      }
    }
  }
  return piVar4;
}
