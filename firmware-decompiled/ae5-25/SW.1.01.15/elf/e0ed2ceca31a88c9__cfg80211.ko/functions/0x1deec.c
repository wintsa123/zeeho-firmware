// 功能：实现 nl80211_set_qos_map：设置、写入或发送数据；调用 kmem_cache_alloc、memcpy、kfree、mutex_lock、mutex_unlock，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：nl80211_set_qos_map
// 地址：0x1deec
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nl80211_set_qos_map(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *__src;
  int iVar10;
  int *piVar11;

  piVar11 = *(int **)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x1c);
  if (*(int *)(*piVar11 + 0x15c) == 0) {
    return 0xffffffa1;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x31c);
  puVar2 = (undefined1 *)0x0;
  if (puVar8 != (ushort *)0x0) {
    __src = puVar8 + 2;
    if (((int)((uint)*puVar8 << 0x1f) < 0) ||
       (uVar9 = (*puVar8 - 4 & 0xff) - 0x10, 0x2a < (uVar9 & 0xff))) {
      return 0xffffffea;
    }
    puVar2 = (undefined1 *)kmem_cache_alloc(_DAT_0003a210,0x24080c0,param_3,&kmalloc_caches,param_4)
    ;
    if (puVar2 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    uVar9 = (uVar9 & 0x1ff) >> 1;
    if (uVar9 != 0) {
      memcpy(puVar2 + 1,__src,(uVar9 & 0x7f) * 2);
      *puVar2 = (char)uVar9;
      puVar6 = puVar2;
      do {
        pbVar1 = puVar6 + 2;
        puVar6 = puVar6 + 2;
        if (7 < *pbVar1) {
          kfree(puVar2);
          return 0xffffffea;
        }
      } while (puVar6 != puVar2 + ((uVar9 - 1 & 0xff) + 1) * 2);
      __src = __src + (uVar9 & 0x7f);
    }
    uVar4 = *(undefined4 *)(__src + 2);
    uVar5 = *(undefined4 *)(__src + 4);
    uVar7 = *(undefined4 *)(__src + 6);
    *(undefined4 *)(puVar2 + 0x2b) = *(undefined4 *)__src;
    *(undefined4 *)(puVar2 + 0x2f) = uVar4;
    *(undefined4 *)(puVar2 + 0x33) = uVar5;
    *(undefined4 *)(puVar2 + 0x37) = uVar7;
  }
  mutex_lock(*(int *)(iVar10 + 0x1cc) + 0x20);
  iVar3 = *(int *)(iVar10 + 0x1cc);
  switch(*(undefined4 *)(iVar3 + 4)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar4 = 0xffffffea;
    break;
  case 1:
  case 2:
  case 8:
    if (*(int *)(iVar3 + 0x8c) == 0) {
      uVar4 = 0xffffffbd;
      break;
    }
  default:
    if (*(code **)(*piVar11 + 0x15c) == (code *)0x0) {
      uVar4 = 0xffffffa1;
    }
    else {
      uVar4 = (**(code **)(*piVar11 + 0x15c))(piVar11 + 0x50,iVar10,puVar2);
      iVar3 = *(int *)(iVar10 + 0x1cc);
    }
  }
  mutex_unlock(iVar3 + 0x20);
  kfree(puVar2);
  return uVar4;
}
