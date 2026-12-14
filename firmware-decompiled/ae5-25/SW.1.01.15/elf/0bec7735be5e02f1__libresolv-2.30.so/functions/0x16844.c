// 功能：实现 ns_initparse：处理相关业务逻辑；调用 SUB168、ns_skiprr、coprocessor_movefromRt，使用字符串 "__ns_sect"，并访问全局量 LAB_000168f0，根据条件分支处理。
// 名称：ns_initparse
// 地址：0x16844
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_initparse(u_char *param_1,int param_2,ns_msg *param_3)

{
  undefined1 auVar1 [16];
  u_char *puVar2;
  int iVar3;
  ns_sect *pnVar4;
  undefined4 *puVar5;
  u_char **ppuVar7;
  u_char **ppuVar6;
  ns_sect nVar8;
  u_char **ppuVar9;
  u_char **ppuVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x5e5e5e5e5e5e5e5e;
  auVar1 = auVar1 << 0x40 | auVar1;
  puVar2 = *(u_char **)auVar1;
  ppuVar7 = *(u_char ***)(auVar1 + (undefined1  [16])0x4);
  iVar3 = *(int *)(auVar1 + (undefined1  [16])0x8);
  ppuVar10 = (u_char **)(param_1 + param_2);
  *(u_char **)&param_3->_id = puVar2;
  param_3->_sect = (ns_sect)ppuVar7;
  param_3->_rrnum = iVar3;
  param_3->_msg_ptr = *(u_char **)(auVar1 + (undefined1  [16])0xc);
  param_3[1]._msg = puVar2;
  param_3[1]._eom = ppuVar7;
  param_3[1]._id = (short)iVar3;
  param_3[1]._flags = (short)((uint)iVar3 >> 0x10);
  param_3[1]._sect = (ns_sect)*(u_char **)(auVar1 + (undefined1  [16])0xc);
  param_3[1]._rrnum = (int)puVar2;
  param_3[1]._msg_ptr = (u_char *)ppuVar7;
  param_3->_msg = param_1;
  param_3->_eom = ppuVar10;
  if (param_1 + 2 <= ppuVar10) {
    param_3->_id = CONCAT11(*param_1,param_1[1]);
    if (param_1 + 4 <= ppuVar10) {
      ppuVar9 = (u_char **)(param_1 + 0xc);
      param_3->_flags = CONCAT11(param_1[2],param_1[3]);
      pnVar4 = &param_3->_sect;
      ppuVar7 = (u_char **)(param_1 + 4);
      do {
        ppuVar6 = (u_char **)((int)ppuVar7 + 2);
        if (ppuVar10 < ppuVar6) goto LAB_000168f0;
        *(ushort *)pnVar4 = CONCAT11(*(u_char *)ppuVar7,*(u_char *)((int)ppuVar7 + 1));
        pnVar4 = (ns_sect *)((int)pnVar4 + 2);
        ppuVar7 = ppuVar6;
      } while (ppuVar6 != ppuVar9);
      nVar8 = ns_s_qd;
      pnVar4 = &param_3->_sect;
      do {
        if ((ushort)(short)*pnVar4 == 0) {
          (&param_3->_msg_ptr)[nVar8] = (u_char *)0x0;
        }
        else {
          iVar3 = ns_skiprr((u_char *)ppuVar9,(u_char *)ppuVar10,nVar8,(uint)(ushort)(short)*pnVar4)
          ;
          if (iVar3 < 0) {
            return -1;
          }
          (&param_3->_msg_ptr)[nVar8] = (u_char *)ppuVar9;
          ppuVar9 = (u_char **)((int)ppuVar9 + iVar3);
        }
        nVar8 = nVar8 + ns_s_an;
        pnVar4 = (ns_sect *)((int)pnVar4 + 2);
      } while (nVar8 != ns_s_max);
      if (ppuVar9 == ppuVar10) {
        param_3[1]._sect = ns_s_max;
        param_3[1]._msg_ptr = (u_char *)0x0;
        param_3[1]._rrnum = -1;
        return 0;
      }
    }
  }
LAB_000168f0:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return -1;
}
