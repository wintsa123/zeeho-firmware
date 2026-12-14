// 功能：注销地址族策略操作表：清空 afinfo 槽并同步等待旧读者退出。
// 名称：xfrm_policy_unregister_afinfo
// 地址：0xc068aaec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_policy_unregister_afinfo(ushort *param_1)

{
  int iVar1;

  if (param_1 == (ushort *)0x0) {
    return 0xffffffea;
  }
  if (0x2a < *param_1) {
    return 0xffffff9f;
  }
  if (*(ushort **)(&DAT_c0802f08 + (uint)*param_1 * 4) != (ushort *)0x0) {
    if (*(ushort **)(&DAT_c0802f08 + (uint)*param_1 * 4) != param_1) {
      return 0xffffffea;
    }
    *(undefined4 *)(&DAT_c0802f08 + (uint)*param_1 * 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 2);
  synchronize_sched();
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return 0;
}
