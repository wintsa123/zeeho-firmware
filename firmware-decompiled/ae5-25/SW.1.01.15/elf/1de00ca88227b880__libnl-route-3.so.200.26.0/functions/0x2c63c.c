// 功能：功能未能确认；可见对 rtnl_tc_data、nl_data_alloc 的调用。
// 名称：rtnl_u32_add_key
// 地址：0x2c63c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_u32_add_key(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,
                    undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  uVar7 = param_4;
  iVar3 = rtnl_tc_data();
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x14);
    if (iVar4 == 0) {
      iVar4 = nl_data_alloc(0,0x10);
      *(int *)(iVar3 + 0x14) = iVar4;
    }
    if ((*(int *)(iVar4 + 4) != 0) && (cVar1 = *(char *)(*(int *)(iVar4 + 4) + 2), cVar1 != -1)) {
      iVar4 = nl_data_append(iVar4,0,0x10,cVar1,uVar7);
      if (-1 < iVar4) {
        iVar4 = 0;
        iVar5 = *(int *)(*(int *)(iVar3 + 0x14) + 4);
        bVar2 = *(byte *)(iVar5 + 2);
        iVar6 = iVar5 + (uint)bVar2 * 0x10;
        *(uint *)(iVar6 + 0x10) = param_3;
        *(uint *)(iVar6 + 0x14) = param_2 & param_3;
        *(undefined4 *)(iVar6 + 0x18) = param_4;
        *(undefined4 *)(iVar6 + 0x1c) = param_5;
        *(byte *)(iVar5 + 2) = bVar2 + 1;
        *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 0x20;
      }
      return iVar4;
    }
  }
  return -5;
}
