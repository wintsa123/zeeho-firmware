// 功能：实现 CsrUtf82Ucs2ByteString：处理相关业务逻辑；调用 strlen、CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_0028ba3c、LAB_0028b996，根据条件分支处理，包含循环遍历。
// 名称：CsrUtf82Ucs2ByteString
// 地址：0x28b950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf82Ucs2ByteString(char *param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;

  iVar2 = __stack_chk_guard;
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    uVar8 = sVar3 + 1;
    if (sVar3 == 0xffffffff) {
      if (iVar2 == __stack_chk_guard) {
        CsrPmemAlloc(0);
        return;
      }
      goto LAB_0028ba3c;
    }
    uVar5 = 0;
    iVar6 = 0;
    do {
      while (iVar4 = iVar6, -1 < (int)((uint)(byte)param_1[uVar5] << 0x18)) {
        uVar5 = uVar5 + 1;
        iVar6 = iVar4 + 2;
        if (uVar8 <= uVar5) goto LAB_0028b996;
      }
      if ((byte)param_1[uVar5] < 0xe0) {
        iVar6 = uVar5 + 1;
      }
      else {
        iVar6 = uVar5 + 2;
      }
      uVar5 = iVar6 + 1;
      iVar6 = iVar4 + 2;
    } while (uVar5 < uVar8);
LAB_0028b996:
    iVar6 = CsrPmemAlloc(iVar4 + 2);
    uVar5 = 0;
    iVar4 = iVar6 + 1;
    do {
      while( true ) {
        bVar1 = param_1[uVar5];
        pcVar9 = param_1 + uVar5;
        if ((bVar1 & 0x80) != 0) break;
        *(undefined1 *)(iVar4 + -1) = 0;
        *(char *)(iVar6 + 1) = param_1[uVar5];
LAB_0028b9ac:
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 2;
        iVar4 = iVar4 + 2;
        if (uVar8 <= uVar5) goto LAB_0028b9f0;
      }
      if (0xdf < bVar1) {
        iVar7 = uVar5 + 1;
        uVar5 = uVar5 + 2;
        *(byte *)(iVar4 + -1) = (char)(((byte)param_1[iVar7] & 0x3f) >> 2) + bVar1 * '\x10';
        *(byte *)(iVar6 + 1) = (param_1[uVar5] & 0x3fU) + param_1[iVar7] * '@';
        goto LAB_0028b9ac;
      }
      iVar7 = uVar5 + 1;
      *(char *)(iVar4 + -1) = (char)((bVar1 & 0x1f) >> 2);
      uVar5 = uVar5 + 2;
      iVar4 = iVar4 + 2;
      *(byte *)(iVar6 + 1) = (param_1[iVar7] & 0x3fU) + *pcVar9 * '@';
      iVar6 = iVar6 + 2;
    } while (uVar5 < uVar8);
  }
LAB_0028b9f0:
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0028ba3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
