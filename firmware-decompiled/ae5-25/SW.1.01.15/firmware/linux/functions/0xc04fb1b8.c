// 功能：计算 ipc_ids 中当前最大的 IPC id：in_use 为 0 返回 -1，满额返回 0x7fff，否则遍历 idr 找最后一个有效槽位。
// 名称：ipc_get_maxid
// 地址：0xc04fb1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipc_get_maxid(int *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    if (iVar1 == 0x8000) {
      return 0x7fff;
    }
    uVar3 = 0;
    iVar4 = 0;
    uVar6 = 0;
    uVar5 = 0xffffffff;
    if (0 < iVar1) {
      do {
        puVar2 = (uint *)param_1[5];
        if ((puVar2 == (uint *)0x0) || (uVar6 != *puVar2)) {
          uVar6 = idr_find_slowpath(param_1 + 5,uVar3);
        }
        else {
          uVar6 = puVar2[(uVar3 & 0xff) + 2];
        }
        if (uVar6 != 0) {
          iVar4 = iVar4 + 1;
          uVar5 = uVar3;
        }
        uVar3 = uVar3 + 1;
      } while ((uVar3 != 0x8000) && (uVar6 = uVar3 & 0xffffff00, iVar4 < *param_1));
    }
  }
  return uVar5;
}
