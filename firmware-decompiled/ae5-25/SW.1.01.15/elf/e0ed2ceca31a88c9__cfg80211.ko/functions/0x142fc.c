// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014080，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000142fc
// 地址：0x142fc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000142fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(*(uint *)(_LANCHOR0 + 0xc) & 0xfffffffd);
  if ((puVar3 == (undefined4 *)0x1) ||
     (iVar2 = *(int *)(param_1 + 0xd4), *(int *)(param_1 + 0xd4) == 0)) {
    puVar3 = &cfg80211_regdomain;
    iVar2 = cfg80211_regdomain;
    if (cfg80211_regdomain == 0) {
      return 0xffffffea;
    }
  }
  uVar1 = FUN_00014080(param_2,iVar2,20000,puVar3,param_4);
  return uVar1;
}
