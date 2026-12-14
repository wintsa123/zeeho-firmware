// 功能：实现 _nss_dns_getcanonname_r：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、__res_context_query、free、__dn_skipname，操作全局量 LAB_00012564、LAB_00012634，根据条件分支处理，包含循环遍历。
// 名称：_nss_dns_getcanonname_r
// 地址：0x124f8
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_dns_getcanonname_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_40;
  undefined1 auStack_3c [24];

  local_40 = auStack_3c;
  iVar2 = __resolv_context_get();
  if (iVar2 == 0) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *puVar6;
    *param_6 = -1;
    return 0xffffffff;
  }
  iVar11 = 2;
  uVar9 = 1;
  do {
    iVar3 = __res_context_query(iVar2,param_1,1,uVar9,auStack_3c,0x14,&local_40,0,0,0,0);
    if (iVar3 < 1) {
LAB_00012564:
      if (local_40 != auStack_3c) {
        free(local_40);
        local_40 = auStack_3c;
      }
    }
    else if (*(short *)(local_40 + 4) == 0x100) {
      puVar8 = local_40 + iVar3;
      puVar5 = local_40 + 0xc;
      uVar10 = (*(ushort *)(local_40 + 6) & 0xff) << 8 | (uint)(*(ushort *)(local_40 + 6) >> 8);
      iVar3 = __dn_skipname(puVar5,puVar8);
      if (-1 < iVar3) {
        puVar5 = puVar5 + iVar3 + 4;
        if (uVar10 != 0) {
          do {
            iVar3 = __dn_skipname(puVar5,puVar8);
            puVar12 = (ushort *)(puVar5 + iVar3);
            if ((iVar3 < 0) || ((int)puVar8 - (int)puVar12 < 10)) {
LAB_00012634:
              piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              iVar11 = *piVar4;
              goto LAB_0001258a;
            }
            uVar1 = *puVar12 << 8 | *puVar12 >> 8;
            if (uVar9 == uVar1) {
              iVar11 = __dn_expand(local_40,puVar8,puVar5,param_2,param_3);
              if (iVar11 < 0) {
                piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                if (*piVar4 == 0x5a) {
                  uVar7 = 0xfffffffe;
                  *param_5 = 0x22;
                  iVar11 = -1;
                  *piVar4 = -1;
                }
                else {
                  uVar7 = 0xffffffff;
                  iVar11 = *piVar4;
                }
              }
              else {
                piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                uVar7 = 1;
                *param_4 = param_2;
                iVar11 = *piVar4;
              }
              goto LAB_0001258a;
            }
            if (uVar1 != 5) goto LAB_00012634;
            iVar3 = __ns_get16(puVar12 + 1);
            if (iVar3 != 1) {
              piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              iVar11 = *piVar4;
              goto LAB_0001258a;
            }
            uVar1 = __ns_get16(puVar12 + 4);
            puVar5 = (undefined1 *)((int)(puVar12 + 5) + (uint)uVar1);
            if ((int)puVar8 - (int)(puVar12 + 5) < (int)(uint)uVar1) {
              piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              iVar11 = *piVar4;
              goto LAB_0001258a;
            }
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        goto LAB_00012564;
      }
      piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar7 = 0xffffffff;
      iVar11 = *piVar4;
      goto LAB_0001258a;
    }
    if (iVar11 == 1) {
      piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar7 = 0xffffffff;
      iVar11 = *piVar4;
LAB_0001258a:
      *param_6 = iVar11;
      if (local_40 != auStack_3c) {
        free(local_40);
      }
      __resolv_context_put(iVar2);
      return uVar7;
    }
    uVar9 = 0x1c;
    iVar11 = 1;
  } while( true );
}
