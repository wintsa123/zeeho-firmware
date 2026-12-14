// 功能：实现 nl80211_set_noack_map：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x254、0xffffffea、0x130，返回处理结果。
// 名称：nl80211_set_noack_map
// 地址：0x17c18
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_set_noack_map(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x254);
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  pcVar3 = *(code **)(**(int **)(param_2 + 0x18) + 0x130);
  if (pcVar3 == (code *)0x0) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar3)(*(int **)(param_2 + 0x18) + 0x50,*(undefined4 *)(param_2 + 0x1c),
                    *(undefined2 *)(iVar2 + 4));
  return uVar1;
}
