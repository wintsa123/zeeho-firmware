// 功能：实现 nl80211_set_multicast_to_unicast：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff0、0x188、0x1cc。
// 名称：nl80211_set_multicast_to_unicast
// 地址：0x18240
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
nl80211_set_multicast_to_unicast
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar2 + 0x30) << 0x1f < 0) {
    return 0xfffffff0;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x188);
  if ((pcVar4 == (code *)0x0) ||
     (iVar3 = *(int *)(*(int *)(iVar2 + 0x1cc) + 4), iVar3 != 3 && iVar3 != 9)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,iVar2,
                    *(int *)(*(int *)(param_2 + 0x14) + 0x3c8) != 0,*(int *)(param_2 + 0x14),param_4
                   );
  return uVar1;
}
