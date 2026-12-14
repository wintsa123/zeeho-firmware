// 功能：实现 ether_aton_r：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 LAB_41e155c6，根据条件分支处理，包含循环遍历。
// 名称：ether_aton_r
// 地址：0x41e15544
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ether_addr * ether_aton_r(char *__asc,ether_addr *__addr)

{
  uint uVar1;
  u_int8_t uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  u_int8_t *puVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar9 = __addr[-1].ether_addr_octet + 5;
  uVar6 = 0;
  iVar7 = *(int *)((undefined *)0xc + iVar3);
  iVar3 = *(int *)((undefined *)0x14 + iVar3);
  do {
    uVar1 = (uint)*(byte *)(iVar7 + (uint)(byte)*__asc * 4);
    uVar4 = uVar1 - 0x30;
    uVar5 = uVar4 & 0xff;
    bVar11 = 8 < uVar5;
    bVar10 = uVar5 == 9;
    if (9 < uVar5) {
      bVar11 = 4 < uVar1 - 0x61;
      bVar10 = uVar1 - 0x61 == 5;
    }
    if (bVar11 && !bVar10) {
      return (ether_addr *)0x0;
    }
    if (9 < uVar4) {
      uVar4 = uVar1 - 0x57;
    }
    uVar2 = (u_int8_t)uVar4;
    uVar1 = (uint)*(byte *)(iVar7 + (uint)(byte)__asc[1] * 4);
    if (uVar1 != 0x3a && uVar6 < 5) {
LAB_41e155c6:
      uVar4 = uVar1 - 0x30;
      pbVar8 = (byte *)(__asc + 2);
      uVar5 = uVar4 & 0xff;
      bVar11 = 8 < uVar5;
      bVar10 = uVar5 == 9;
      if (9 < uVar5) {
        bVar11 = 4 < uVar1 - 0x61;
        bVar10 = uVar1 - 0x61 == 5;
      }
      if (bVar11 && !bVar10) {
        return (ether_addr *)0x0;
      }
      if (9 < uVar4) {
        uVar4 = uVar1 - 0x57;
      }
      uVar2 = uVar2 * '\x10' + (char)uVar4;
      if (__asc[2] != 0x3a && uVar6 < 5) {
        return (ether_addr *)0x0;
      }
    }
    else {
      pbVar8 = (byte *)(__asc + 1);
      if (uVar1 != 0 && uVar6 == 5) {
        if ((int)((uint)*(ushort *)(iVar3 + uVar1 * 2) << 0x12) < 0) {
          __addr->ether_addr_octet[5] = uVar2;
          return __addr;
        }
        goto LAB_41e155c6;
      }
    }
    uVar6 = uVar6 + 1;
    __asc = (char *)(pbVar8 + 1);
    puVar9 = puVar9 + 1;
    *puVar9 = uVar2;
    if (uVar6 == 6) {
      return __addr;
    }
  } while( true );
}
