// 功能：实现 nl80211_nan_change_config：处理相关业务逻辑；操作全局量 LAB_000181d0，根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0xffffff95、0x3b8。
// 名称：nl80211_nan_change_config
// 地址：0x18190
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_nan_change_config(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined2 local_a;

  iVar2 = *(int *)(param_2 + 0x1c);
  local_a._0_1_ = 0;
  if (*(int *)(iVar2 + 4) != 0xc) {
    return 0xffffffa1;
  }
  if (*(char *)(iVar2 + 0x2e) == '\0') {
    return 0xffffff95;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x3b8) == 0) {
    iVar3 = *(int *)(iVar3 + 0x3bc);
    uVar4 = 2;
    bVar1 = (byte)local_a;
    if (iVar3 == 0) {
      return 0xffffffea;
    }
  }
  else {
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x3b8) + 4);
    local_a = (ushort)bVar1;
    if (0xfc < (byte)(bVar1 - 2)) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(iVar3 + 0x3bc);
    uVar4 = 3;
    if (iVar3 == 0) {
      uVar4 = 1;
      goto LAB_000181d0;
    }
  }
  local_a._0_1_ = bVar1;
  local_a = CONCAT11(*(undefined1 *)(iVar3 + 4),(byte)local_a);
LAB_000181d0:
  pcVar5 = *(code **)(**(int **)(param_2 + 0x18) + 0x184);
  if (pcVar5 == (code *)0x0) {
    uVar4 = 0xfffffdf4;
  }
  else {
    uVar4 = (*pcVar5)(*(int **)(param_2 + 0x18) + 0x50,iVar2,&local_a,uVar4);
  }
  return uVar4;
}
