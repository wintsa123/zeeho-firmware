// 功能：按 ifindex 获取设备名：遍历设备索引哈希桶查找匹配 ifindex 的 net_device，成功用 strcpy 复制名称到调用者缓冲；期间检测序列号变化重新遍历并 _cond_resched，未找到返回 -ENODEV。
// 名称：netdev_get_name
// 地址：0xc0628300
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 netdev_get_name(int param_1,char *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(*(int *)(param_1 + 0xac) + (param_3 & 0xff) * 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = _DAT_c084c098 & 0xfffffffe;
    do {
      while( true ) {
        if (piVar1 + -0x88 == (int *)0x0) {
          return 0xffffffed;
        }
        if (param_3 != piVar1[-0x58]) break;
        strcpy(param_2,(char *)(piVar1 + -0x88));
        if (_DAT_c084c098 == uVar2) {
          return 0;
        }
        _cond_resched();
        uVar2 = _DAT_c084c098 & 0xfffffffe;
        piVar1 = *(int **)(*(int *)(param_1 + 0xac) + (param_3 & 0xff) * 4);
        if (piVar1 == (int *)0x0) {
          return 0xffffffed;
        }
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return 0xffffffed;
}
