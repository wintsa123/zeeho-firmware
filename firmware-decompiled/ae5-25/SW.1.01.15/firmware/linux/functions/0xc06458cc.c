// 功能：功能未能确认；可见循环处理逻辑。
// 名称：netlink_update_listeners
// 地址：0xc06458cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_update_listeners(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;

  iVar5 = (uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960;
  if ((*(int *)(iVar5 + 0x68) != 0) && (*(int *)(iVar5 + 0x70) + 0x1fU >> 5 != 0)) {
    puVar6 = (uint *)(*(int *)(iVar5 + 0x68) + 4);
    uVar1 = 0;
    do {
      uVar2 = 0;
      if (*(int *)(iVar5 + 100) != 0) {
        iVar4 = *(int *)(iVar5 + 100) + -0x18;
        if (iVar4 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
          do {
            uVar3 = *(int *)(iVar4 + 0x1dc) + 0x1f;
            bVar7 = uVar1 < uVar3 >> 5;
            if (bVar7) {
              uVar3 = *(uint *)(iVar4 + 0x1e0);
            }
            if (bVar7) {
              uVar2 = uVar2 | *(uint *)(uVar3 + uVar1 * 4);
            }
          } while ((*(int *)(iVar4 + 0x18) != 0) &&
                  (iVar4 = *(int *)(iVar4 + 0x18) + -0x18, iVar4 != 0));
        }
      }
      puVar6 = puVar6 + 1;
      *puVar6 = uVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(int *)(iVar5 + 0x70) + 0x1fU >> 5);
  }
  return;
}
