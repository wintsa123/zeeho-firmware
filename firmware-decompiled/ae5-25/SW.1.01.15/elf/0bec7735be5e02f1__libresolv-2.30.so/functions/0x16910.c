// 功能：实现 ns_parserr：处理相关业务逻辑；调用 ns_skiprr、__dn_expand、coprocessor_movefromRt，使用字符串 "__ns_sect"，并访问全局量 LAB_000169d4，根据条件分支处理。
// 名称：ns_parserr
// 地址：0x16910
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_parserr(ns_msg *param_1,ns_sect param_2,int param_3,ns_rr *param_4)

{
  u_char uVar1;
  u_char uVar2;
  u_char **ppuVar3;
  undefined4 *puVar4;
  u_char *puVar5;
  int iVar6;
  u_char *puVar7;
  uint uVar8;
  u_char **ppuVar9;
  ns_sect nVar10;
  u_char **ppuVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 < ns_s_max) {
    if (param_1[1]._sect != param_2) {
      param_1[1]._sect = param_2;
      puVar5 = (&param_1->_msg_ptr)[param_2];
      param_1[1]._rrnum = 0;
      param_1[1]._msg_ptr = puVar5;
    }
    if (param_3 == -1) {
      param_3 = param_1[1]._rrnum;
    }
    if ((-1 < param_3) && (param_3 < (int)(uint)*(ushort *)((int)&param_1->_sect + param_2 * 2))) {
      iVar6 = param_1[1]._rrnum;
      if (param_3 < iVar6) {
        param_1[1]._sect = param_2;
        iVar6 = 0;
        puVar5 = (&param_1->_msg_ptr)[param_2];
        param_1[1]._rrnum = 0;
        param_1[1]._msg_ptr = puVar5;
      }
      else {
        puVar5 = param_1[1]._msg_ptr;
      }
      if (iVar6 < param_3) {
        iVar6 = ns_skiprr(puVar5,(u_char *)param_1->_eom,param_2,param_3 - iVar6);
        if (iVar6 < 0) {
          return -1;
        }
        param_1[1]._rrnum = param_3;
        puVar5 = param_1[1]._msg_ptr + iVar6;
        param_1[1]._msg_ptr = puVar5;
      }
      iVar6 = __dn_expand(param_1->_msg,param_1->_eom,puVar5,param_4,0x401);
      if (iVar6 < 0) {
        return -1;
      }
      puVar7 = param_1[1]._msg_ptr;
      ppuVar11 = param_1->_eom;
      puVar5 = puVar7 + iVar6;
      param_1[1]._msg_ptr = puVar5;
      if (puVar5 + 4 <= ppuVar11) {
        param_4->type = CONCAT11(puVar7[iVar6],puVar5[1]);
        param_1[1]._msg_ptr = puVar5 + 2;
        param_4->rr_class = CONCAT11(puVar5[2],puVar5[3]);
        param_1[1]._msg_ptr = puVar5 + 4;
        if (param_2 == ns_s_qd) {
          nVar10 = param_1->_sect;
          iVar6 = param_1[1]._rrnum + 1;
          param_4->ttl = 0;
          param_4->rdlength = 0;
          param_4->rdata = (u_char *)0x0;
          param_1[1]._rrnum = iVar6;
          if (iVar6 <= (int)(uint)(ushort)(short)nVar10) {
            return 0;
          }
          nVar10 = ns_s_an;
          param_1[1]._sect = ns_s_an;
LAB_000169d4:
          param_1[1]._rrnum = 0;
          param_1[1]._msg_ptr = (&param_1->_msg_ptr)[nVar10];
          return 0;
        }
        ppuVar3 = (u_char **)(puVar5 + 10);
        if (ppuVar3 <= ppuVar11) {
          uVar8 = *(uint *)(puVar5 + 4);
          param_4->ttl = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                         uVar8 >> 0x18;
          param_1[1]._msg_ptr = puVar5 + 8;
          uVar1 = puVar5[8];
          uVar2 = puVar5[9];
          param_4->rdlength = CONCAT11(uVar1,uVar2);
          ppuVar9 = (u_char **)((uint)CONCAT11(uVar1,uVar2) + (int)ppuVar3);
          param_1[1]._msg_ptr = (u_char *)ppuVar3;
          if (ppuVar9 <= ppuVar11) {
            iVar6 = param_1[1]._rrnum;
            param_4->rdata = (u_char *)ppuVar3;
            iVar6 = iVar6 + 1;
            param_1[1]._rrnum = iVar6;
            param_1[1]._msg_ptr = (u_char *)ppuVar9;
            if (iVar6 <= (int)(uint)*(ushort *)((int)&param_1->_sect + param_2 * 2)) {
              return 0;
            }
            nVar10 = param_2 + ns_s_an;
            param_1[1]._sect = nVar10;
            if (nVar10 == ns_s_max) {
              param_1[1]._rrnum = -1;
              param_1[1]._msg_ptr = (u_char *)0x0;
              return 0;
            }
            goto LAB_000169d4;
          }
        }
      }
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x5a;
      return -1;
    }
  }
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 0x13;
  return -1;
}
