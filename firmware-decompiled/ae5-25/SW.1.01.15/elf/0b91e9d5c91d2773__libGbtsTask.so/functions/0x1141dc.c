// 功能：实现 GetPayloadMux：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、GetBits，使用字符串 "#################### SIZE er %d #############…"，并访问全局量 DAT_0047b224，根据条件分支处理。
// 名称：GetPayloadMux
// 地址：0x1141dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetPayloadMux(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;

  iVar1 = __stack_chk_guard;
  if (*(char *)(DAT_0047b224 + 0x10) == '\0') {
    uVar4 = 0;
    uVar8 = 0;
    uVar9 = 0;
    do {
      iVar6 = DAT_0047b224 + uVar9;
      uVar4 = uVar4 + 1;
      uVar9 = uVar4 & 0xffff;
      uVar8 = *(byte *)((uint)*(byte *)(DAT_0047b224 + (uint)*(byte *)(iVar6 + 0x524) * 8 +
                                        (uint)*(byte *)(iVar6 + 0x4a4) + 0x324) + DAT_0047b224 +
                       0x424) + uVar8 & 0xffff;
    } while (uVar9 <= *(byte *)(DAT_0047b224 + 0x1a));
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    uVar4 = 0;
    do {
      uVar5 = 0;
      uVar7 = 0;
      do {
        iVar6 = uVar7 + DAT_0047b224 + uVar4 * 8;
        uVar5 = uVar5 + 1;
        uVar7 = uVar5 & 0xff;
        uVar8 = *(byte *)((uint)*(byte *)(iVar6 + 0x324) + DAT_0047b224 + 0x3a4) + uVar8 & 0xffff;
      } while (uVar7 <= *(byte *)(DAT_0047b224 + 0x19));
      uVar9 = uVar9 + 1;
      uVar4 = uVar9 & 0xff;
    } while (uVar4 <= *(byte *)(DAT_0047b224 + 0x18));
  }
  *DAT_0047b230 = (short)uVar8;
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"#################### SIZE er %d ################\n",uVar8);
  }
  puVar3 = (undefined1 *)0x0;
  if (uVar8 != 0) {
    puVar3 = (undefined1 *)CsrPmemAlloc(uVar8);
    puVar10 = puVar3;
    do {
      uVar2 = GetBits(8);
      puVar11 = puVar10 + 1;
      *puVar10 = uVar2;
      puVar10 = puVar11;
    } while (puVar11 != puVar3 + uVar8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
