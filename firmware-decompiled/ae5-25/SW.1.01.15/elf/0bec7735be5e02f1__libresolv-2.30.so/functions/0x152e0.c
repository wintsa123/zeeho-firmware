// 功能：实现 __res_queriesmatch：处理相关业务逻辑；调用 __dn_expand、__res_nameinquery，操作全局量 LAB_0001536e，根据条件分支处理，包含循环遍历。
// 名称：__res_queriesmatch
// 地址：0x152e0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __res_queriesmatch(int param_1,ushort *param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 auStack_42c [1032];

  puVar6 = (ushort *)(param_1 + 0xc);
  if ((param_2 < puVar6) || (param_4 < param_3 + 0xcU)) {
LAB_0001536e:
    uVar3 = 0xffffffff;
  }
  else {
    if (((*(byte *)(param_1 + 2) & 0x78) != 0x28) || ((*(byte *)(param_3 + 2) & 0x78) != 0x28)) {
      uVar1 = *(ushort *)(param_3 + 4);
      if ((uint)uVar1 != (uint)*(ushort *)(param_1 + 4)) {
        return 0;
      }
      uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      iVar7 = uVar5 - 1;
      if (uVar5 != 0) {
        do {
          iVar7 = iVar7 + -1;
          iVar2 = __dn_expand(param_1,param_2,puVar6,auStack_42c,0x402);
          puVar4 = (ushort *)((int)puVar6 + iVar2);
          puVar6 = puVar4 + 2;
          if ((iVar2 < 0) || (param_2 < puVar6)) goto LAB_0001536e;
          iVar2 = __res_nameinquery(auStack_42c,*puVar4 << 8 | *puVar4 >> 8,
                                    puVar4[1] << 8 | puVar4[1] >> 8,param_3,param_4);
          if (iVar2 == 0) {
            return 0;
          }
        } while (iVar7 != -1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
