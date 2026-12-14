// 功能：实现 ns_skiprr：处理相关业务逻辑；调用 __dn_skipname、coprocessor_movefromRt，使用字符串 "__ns_sect"，并访问全局量 LAB_0001681c，根据条件分支处理。
// 名称：ns_skiprr
// 地址：0x167e4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_skiprr(u_char *param_1,u_char *param_2,ns_sect param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  u_char *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar3 = param_1;
  if (0 < param_4) {
    do {
      iVar1 = __dn_skipname(puVar3,param_2);
      if (iVar1 < 0) goto LAB_0001681c;
      puVar3 = puVar3 + iVar1 + 4;
      if (param_3 != ns_s_qd) {
        if (param_2 < puVar3 + 6) goto LAB_0001681c;
        puVar3 = puVar3 + 6 +
                 ((*(ushort *)(puVar3 + 4) & 0xff) << 8 | (uint)(*(ushort *)(puVar3 + 4) >> 8));
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  if (puVar3 <= param_2) {
    return (int)puVar3 - (int)param_1;
  }
LAB_0001681c:
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x5a;
  return -1;
}
