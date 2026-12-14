// 功能：实现 nl80211_set_bss：设置、写入或发送数据；调用 __memzero、mutex_lock、mutex_unlock，操作全局量 LAB_0001de90，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_set_bss
// 地址：0x1dde8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_set_bss(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined2 *local_2c;
  char local_28;
  uint local_24;
  uint local_20;
  undefined2 local_1c;

  iVar6 = *(int *)(param_2 + 0x1c);
  piVar8 = *(int **)(param_2 + 0x18);
  iVar7 = *(int *)(iVar6 + 0x1cc);
  __memzero(&local_38,0x20);
  iVar5 = *(int *)(param_2 + 0x14);
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c = 0xffff;
  if (*(int *)(iVar5 + 0x70) != 0) {
    local_38 = (uint)*(byte *)(*(int *)(iVar5 + 0x70) + 4);
  }
  if (*(int *)(iVar5 + 0x74) != 0) {
    local_34 = (uint)*(byte *)(*(int *)(iVar5 + 0x74) + 4);
  }
  if (*(int *)(iVar5 + 0x78) != 0) {
    local_30 = (uint)*(byte *)(*(int *)(iVar5 + 0x78) + 4);
  }
  puVar4 = *(undefined2 **)(iVar5 + 0x90);
  if (puVar4 != (undefined2 *)0x0) {
    local_2c = puVar4 + 2;
    local_28 = (char)*puVar4 + -4;
  }
  if (*(int *)(iVar5 + 0x180) != 0) {
    local_24 = (uint)(*(char *)(*(int *)(iVar5 + 0x180) + 4) != '\0');
  }
  if (*(int *)(iVar5 + 0x1b4) != 0) {
    local_20 = (uint)*(ushort *)(*(int *)(iVar5 + 0x1b4) + 4);
  }
  if (*(int *)(iVar5 + 0x288) != 0) {
    if (*(int *)(*(int *)(iVar6 + 0x1cc) + 4) != 9) {
      return 0xffffffea;
    }
    cVar2 = *(char *)(*(int *)(iVar5 + 0x288) + 4);
    local_1c = CONCAT11(0xff,cVar2);
    if (cVar2 < '\0') {
      return 0xffffffea;
    }
    if ((cVar2 != '\0') && (-1 < piVar8[0x5b] << 0x14)) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar5 + 0x28c) == 0) {
LAB_0001de90:
    if ((*(int *)(*piVar8 + 0x80) == 0) ||
       (iVar5 = *(int *)(*(int *)(iVar6 + 0x1cc) + 4), iVar5 != 3 && iVar5 != 9)) {
      return 0xffffffa1;
    }
    iVar7 = iVar7 + 0x20;
    mutex_lock(iVar7);
    uVar3 = (**(code **)(*piVar8 + 0x80))(piVar8 + 0x50,iVar6,&local_38);
    mutex_unlock(iVar7);
    return uVar3;
  }
  if ((*(int *)(*(int *)(iVar6 + 0x1cc) + 4) == 9) &&
     (bVar1 = *(byte *)(*(int *)(iVar5 + 0x28c) + 4), bVar1 < 2)) {
    local_1c = CONCAT11(bVar1,(undefined1)local_1c);
    if ((bVar1 == 0) || (piVar8[0x5b] << 0x13 < 0)) goto LAB_0001de90;
  }
  return 0xffffffea;
}
