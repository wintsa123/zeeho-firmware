// 功能：实现 __res_nameinquery：处理相关业务逻辑；调用 __dn_expand、ns_samename，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__res_nameinquery
// 地址：0x15250
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __res_nameinquery(char *param_1,uint param_2,uint param_3,int param_4,ushort *param_5)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  char acStack_42c [1032];

  uVar3 = (*(ushort *)(param_4 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 4) >> 8);
  if (uVar3 != 0) {
    puVar4 = (ushort *)(param_4 + 0xc);
    iVar5 = uVar3 - 1;
    do {
      iVar5 = iVar5 + -1;
      iVar1 = __dn_expand(param_4,param_5,puVar4,acStack_42c,0x402);
      puVar2 = (ushort *)(iVar1 + (int)puVar4);
      puVar4 = puVar2 + 2;
      if ((iVar1 < 0) || (param_5 < puVar4)) {
        return 0xffffffff;
      }
      if ((((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) == param_2 &&
           ((puVar2[1] & 0xff) << 8 | (uint)(puVar2[1] >> 8)) == param_3) &&
         (iVar1 = ns_samename(acStack_42c,param_1), iVar1 == 1)) {
        return 1;
      }
    } while (iVar5 != -1);
  }
  return 0;
}
