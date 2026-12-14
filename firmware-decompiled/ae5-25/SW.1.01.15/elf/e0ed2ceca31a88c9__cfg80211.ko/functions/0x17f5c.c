// 功能：实现 nl80211_flush_pmksa：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x1cc、0xffffffa1，返回处理结果。
// 名称：nl80211_flush_pmksa
// 地址：0x17f5c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_flush_pmksa(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4);
  if ((iVar2 == 2 || iVar2 == 8) &&
     (pcVar3 = *(code **)(**(int **)(param_2 + 0x18) + 0xec), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(*(int **)(param_2 + 0x18) + 0x50);
    return uVar1;
  }
  return 0xffffffa1;
}
