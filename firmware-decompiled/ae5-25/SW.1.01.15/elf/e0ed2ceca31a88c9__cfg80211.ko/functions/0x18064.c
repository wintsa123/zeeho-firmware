// 功能：实现 nl80211_set_power_save：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x174、0x1cc、0x100，返回处理结果。
// 名称：nl80211_set_power_save
// 地址：0x18064
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_power_save(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x174);
  if (iVar2 == 0) {
    return -0x16;
  }
  uVar3 = *(uint *)(iVar2 + 4);
  if (1 < (uVar3 & 0xff)) {
    return -0x16;
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 0x1cc);
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x100);
  if (pcVar4 == (code *)0x0) {
    return -0x5f;
  }
  uVar3 = uVar3 & 1;
  if (*(byte *)(iVar2 + 0xb2) == uVar3) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),uVar3,
                      *(undefined4 *)(iVar2 + 0xb4));
    if (iVar1 == 0) {
      *(char *)(iVar2 + 0xb2) = (char)uVar3;
    }
  }
  return iVar1;
}
