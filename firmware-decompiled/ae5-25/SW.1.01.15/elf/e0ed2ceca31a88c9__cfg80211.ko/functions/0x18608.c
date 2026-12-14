// 功能：实现 nl80211_update_owe_info：设置、写入或发送数据；调用 __memzero、nla_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_update_owe_info
// 地址：0x18608
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_update_owe_info(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [6];
  undefined2 local_22;
  ushort *local_20;
  int local_1c;

  piVar2 = *(int **)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(*piVar2 + 400) != 0) {
    if ((*(int *)(*(int *)(param_2 + 0x14) + 0x120) == 0) ||
       (*(int *)(*(int *)(param_2 + 0x14) + 0x18) == 0)) {
      return 0xffffffea;
    }
    __memzero(auStack_28,0x10);
    local_22 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x120) + 4);
    nla_memcpy(auStack_28,*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18),6);
    puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8);
    if (puVar1 != (ushort *)0x0) {
      local_20 = puVar1 + 2;
      local_1c = *puVar1 - 4;
    }
    if (*(code **)(*piVar2 + 400) != (code *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 400))(piVar2 + 0x50,uVar3,auStack_28);
      return uVar3;
    }
  }
  return 0xffffffa1;
}
