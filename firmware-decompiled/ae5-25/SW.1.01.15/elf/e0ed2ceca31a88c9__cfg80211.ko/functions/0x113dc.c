// 功能：实现 cfg80211_dev_free：清理、释放相关资源或注销对象；调用 kfree、cfg80211_put_bss，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_dev_free
// 地址：0x113dc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_dev_free(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;

  puVar3 = *(undefined4 **)(param_1 + 0x50);
  puVar2 = (undefined4 *)*puVar3;
  while (puVar3 != (undefined4 *)(param_1 + 0x50)) {
    puVar5 = (undefined4 *)puVar3[1];
    puVar2[1] = puVar5;
    *puVar5 = puVar2;
    *puVar3 = 0x100;
    puVar3[1] = 0x200;
    kfree();
    puVar3 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  piVar1 = (int *)(param_1 + 0x78);
  piVar4 = (int *)*piVar1;
  if (piVar4 != piVar1) {
    piVar6 = (int *)*piVar4;
    do {
      cfg80211_put_bss(param_1 + 0x140,piVar4 + 0x12);
      bVar7 = piVar6 != piVar1;
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    } while (bVar7);
  }
  kfree(param_1);
  return;
}
