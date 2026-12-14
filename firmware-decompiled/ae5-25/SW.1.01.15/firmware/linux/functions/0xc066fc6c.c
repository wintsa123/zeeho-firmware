// 功能：重设 Fast Open 密钥：分配并初始化新加密上下文，调用 crypto_alloc_base 创建变换并导入密钥，成功后 RCU 替换全局指针并释放旧上下文，失败打印错误。
// 名称：tcp_fastopen_reset_cipher
// 地址：0xc066fc6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tcp_fastopen_reset_cipher(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,0xc0842494,param_4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = crypto_alloc_base(&DAT_c07484d4,1,0xf);
    *puVar1 = uVar2;
    if (uVar2 < 0xfffff001) {
      uVar2 = (**(code **)(uVar2 + 4))(uVar2,param_1,param_2);
      if (uVar2 == 0) {
        mmiocpy(puVar1 + 1,param_1,param_2);
        if (_DAT_c084d228 == (uint *)0x0) {
          _DAT_c084d228 = puVar1;
          return 0;
        }
        iVar3 = (int)_DAT_c084d228 + 0x14;
        _DAT_c084d228 = puVar1;
        call_rcu_sched(iVar3,0xc066fb0d);
        return 0;
      }
      printk(&DAT_c078716c,uVar2);
      crypto_destroy_tfm(*puVar1);
    }
    kfree(puVar1);
    printk(&DAT_c0787144,uVar2);
  }
  return uVar2;
}
