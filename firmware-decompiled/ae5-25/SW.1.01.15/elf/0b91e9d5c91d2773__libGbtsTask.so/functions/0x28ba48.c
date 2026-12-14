// 功能：实现 CsrUcs2ByteString2Utf8：处理相关业务逻辑；调用 CsrUcs2ByteStrLen、CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_0028bb24、LAB_0028bab0，根据条件分支处理，包含循环遍历。
// 名称：CsrUcs2ByteString2Utf8
// 地址：0x28ba48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUcs2ByteString2Utf8(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  iVar4 = __stack_chk_guard;
  if (param_1 != 0) {
    iVar5 = CsrUcs2ByteStrLen();
    uVar9 = iVar5 + 2;
    if (iVar5 == -2) {
      if (iVar4 == __stack_chk_guard) {
        CsrPmemAlloc(0);
        return;
      }
      goto LAB_0028bb24;
    }
    iVar5 = 0;
    uVar7 = 0;
    do {
      uVar3 = CONCAT11(*(undefined1 *)(param_1 + uVar7),*(undefined1 *)(param_1 + uVar7 + 1));
      if (uVar3 < 0x80) {
        iVar5 = iVar5 + 1;
      }
      else if (uVar3 < 0x800) {
        iVar5 = iVar5 + 2;
      }
      else {
        iVar5 = iVar5 + 3;
      }
      uVar7 = uVar7 + 2;
    } while (uVar7 < uVar9);
    iVar10 = 0;
    iVar5 = CsrPmemAlloc(iVar5);
    uVar7 = 0;
    do {
      while( true ) {
        pbVar1 = (byte *)(param_1 + uVar7);
        bVar2 = *(byte *)(param_1 + uVar7 + 1);
        uVar3 = CONCAT11(*pbVar1,bVar2);
        uVar8 = (uint)uVar3;
        if (0x7f < uVar8) break;
        *(byte *)(iVar5 + iVar10) = bVar2;
        iVar10 = iVar10 + 1;
LAB_0028bab0:
        uVar7 = uVar7 + 2;
        if (uVar9 <= uVar7) goto LAB_0028bb02;
      }
      if (uVar8 < 0x800) {
        iVar6 = iVar5 + iVar10;
        *(byte *)(iVar5 + iVar10) = (byte)(uVar3 >> 6) | 0xc0;
        iVar10 = iVar10 + 2;
        *(byte *)(iVar6 + 1) = bVar2 & 0x3f | 0x80;
        goto LAB_0028bab0;
      }
      uVar7 = uVar7 + 2;
      iVar6 = iVar5 + iVar10;
      *(byte *)(iVar5 + iVar10) = *pbVar1 >> 4 | 0xe0;
      iVar10 = iVar10 + 3;
      *(byte *)(iVar6 + 1) = (byte)((uVar8 & 0xfff) >> 6) | 0x80;
      *(byte *)(iVar6 + 2) = bVar2 & 0x3f | 0x80;
    } while (uVar7 < uVar9);
  }
LAB_0028bb02:
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_0028bb24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
