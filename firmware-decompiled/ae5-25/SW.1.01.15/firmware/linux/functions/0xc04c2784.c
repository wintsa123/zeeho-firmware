// 功能：drop_caches_sysctl_handler：/proc/sys/vm/drop_caches 的写处理函数；proc_dointvec_minmax 读取写入值后，按位调用 iterate_supers 回收页缓存、drop_slab 回收 slab 对象，并用 printk 打印释放页面数统计。
// 名称：drop_caches_sysctl_handler
// 地址：0xc04c2784
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int drop_caches_sysctl_handler
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_18 [3];

  auStack_18[0] = param_5;
  iVar1 = proc_dointvec_minmax();
  if ((iVar1 == 0) && (param_2 != 0)) {
    if ((int)(_DAT_c0844b9c << 0x1f) < 0) {
      iterate_supers(0xc04c2711,0);
    }
    if ((int)(_DAT_c0844b9c << 0x1e) < 0) {
      drop_slab();
    }
    if (_DAT_c0844ba0 == 0) {
      iVar2 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
      printk(&DAT_c0756bd0,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8));
    }
    _DAT_c0844ba0 = _DAT_c0844b9c & 4 | _DAT_c0844ba0;
  }
  return iVar1;
}
