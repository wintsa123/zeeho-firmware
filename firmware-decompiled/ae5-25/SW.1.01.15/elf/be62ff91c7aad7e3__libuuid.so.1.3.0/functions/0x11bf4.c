// 功能：实现 uuid_parse：解析输入并执行相应处理流程；调用 block、strlen、__ctype_b_loc、strtoul、FUN_00011ab4，操作全局量 LAB_00011b1c、LAB_00011b36，根据条件分支处理，包含循环遍历。
// 名称：uuid_parse
// 地址：0x11bf4
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011bec) */

undefined4 uuid_parse(char *param_1,undefined4 param_2)

{
  char cVar1;
  ushort **ppuVar2;
  ulong uVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char cStack_34;
  char cStack_33;
  undefined1 uStack_32;
  ulong uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined1 auStack_26 [18];

  sVar4 = strlen(param_1);
  if (sVar4 != 0x24) {
    return 0xffffffff;
  }
  uVar5 = 0;
  pcVar6 = param_1;
  while ((int)uVar5 < 0x18) {
    if ((int)((0x842100U >> (uVar5 & 0xff)) << 0x1f) < 0) {
      cVar1 = *pcVar6;
      uVar5 = uVar5 + 1;
      pcVar6 = pcVar6 + 1;
      if (cVar1 != '-') {
        return 0xffffffff;
      }
    }
    else {
LAB_00011b1c:
      ppuVar2 = __ctype_b_loc();
      cVar1 = *pcVar6;
      uVar5 = uVar5 + 1;
      pcVar6 = pcVar6 + 1;
      if (-1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13)) {
        return 0xffffffff;
      }
      if (uVar5 == 0x25) {
LAB_00011b36:
        pcVar6 = param_1 + 0x1a;
        uStack_30 = strtoul(param_1,(char **)0x0,0x10);
        uVar3 = strtoul(param_1 + 9,(char **)0x0,0x10);
        uStack_2c = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0xe,(char **)0x0,0x10);
        uStack_2a = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0x13,(char **)0x0,0x10);
        uStack_32 = 0;
        uStack_28 = (undefined2)uVar3;
        puVar7 = auStack_26;
        do {
          cStack_34 = pcVar6[-2];
          cStack_33 = pcVar6[-1];
          pcVar6 = pcVar6 + 2;
          uVar3 = strtoul(&cStack_34,(char **)0x0,0x10);
          *puVar7 = (char)uVar3;
          puVar7 = puVar7 + 1;
        } while (param_1 + 0x26 != pcVar6);
        FUN_00011ab4(&uStack_30,param_2);
        return 0;
      }
    }
  }
  if (uVar5 == 0x24) {
    cVar1 = *pcVar6;
    if ((cVar1 != 0) && (ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13))) {
      return 0xffffffff;
    }
    goto LAB_00011b36;
  }
  goto LAB_00011b1c;
}
