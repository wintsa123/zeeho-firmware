// 功能：debugfs 全代理 open 实现：校验节点有效并 try_module_get 持有模块，分配代理 fops 结构，把底层 read/write/poll/ioctl/llseek 包装为代理回调后调用真实 open。
// 名称：full_proxy_open
// 地址：0xc04ed380
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int full_proxy_open(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_1c;

  iVar6 = *(int *)(param_2 + 0xc);
  iVar2 = debugfs_use_file_start(iVar6,&uStack_1c);
  if (iVar2 != 0) {
    iVar2 = -2;
    goto LAB_c04ed460;
  }
  puVar5 = *(undefined4 **)(*(int *)(param_2 + 0xc) + 100);
  if ((puVar5 == (undefined4 *)0x0) || (iVar2 = try_module_get(*puVar5), iVar2 == 0)) {
    warn_slowpath_fmt("fs/debugfs/file.c",0xf5,"debugfs file owner did not clean up at exit: %pd",
                      iVar6);
    iVar2 = -6;
    goto LAB_c04ed460;
  }
  puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    puVar3[0xe] = 0xc04edf85;
    if (puVar5[1] != 0) {
      puVar3[1] = 0xc04ed2ad;
    }
    if (puVar5[2] != 0) {
      puVar3[2] = 0xc04ed265;
    }
    if (puVar5[3] != 0) {
      puVar3[3] = 0xc04ed21d;
    }
    if (puVar5[8] != 0) {
      puVar3[8] = 0xc04ed191;
    }
    if (puVar5[9] != 0) {
      puVar3[9] = 0xc04ed1d9;
    }
    if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      module_put(**(undefined4 **)(param_2 + 0x14));
    }
    *(undefined4 **)(param_2 + 0x14) = puVar3;
    if ((code *)puVar5[0xc] == (code *)0x0) {
LAB_c04ed48e:
      iVar2 = 0;
      goto LAB_c04ed460;
    }
    iVar2 = (*(code *)puVar5[0xc])(param_1,param_2);
    puVar4 = *(undefined4 **)(param_2 + 0x14);
    if (iVar2 == 0) {
      if (puVar4 == puVar3) goto LAB_c04ed48e;
      warn_slowpath_fmt("fs/debugfs/file.c",0x10a,"debugfs file owner replaced proxy fops: %pd",
                        iVar6);
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        module_put(*puVar4);
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x28) + 0xbc);
      *(int *)(param_2 + 0x14) = iVar6;
      if (iVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04ed48c);
        (*pcVar1)();
      }
    }
  }
  kfree(puVar3);
  module_put(*puVar5);
LAB_c04ed460:
  __srcu_read_unlock(&DAT_c081a350,uStack_1c);
  return iVar2;
}
