// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0038d7bc
// 地址：0x38d7bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0038d7bc(int param_1,uint param_2)

{
  int iVar1;
  ushort *unaff_r5;
  int unaff_r6;
  uint *puVar2;
  uint unaff_r7;
  bool bVar3;
  uint local_20;

  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x6f) = 0;
    unaff_r5 = (ushort *)(param_1 + 0x94);
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa3) = 0;
  }
  if ((_DAT_37fcdcf7 & 3) != 3) {
    FUN_002feb56();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  if (*(byte *)(param_1 + 0xf) == param_2) {
    *(uint *)(unaff_r6 + 0x7c) = unaff_r7;
    _DAT_00000040 = param_1;
    *(undefined1 *)((unaff_r7 >> 0xf) + 1) = *(undefined1 *)((unaff_r7 >> 0xf) + 0xd);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = FUN_002fe09e();
  if ((iVar1 == 0) && (-1 < _DAT_37fcdd07 << 4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xffffff7f | iVar1 << 7;
  puVar2 = (uint *)(param_1 + 0x70);
  if ((int)(_DAT_18bc08bc & 0xff) >> 1 != 0) {
    *puVar2 = *puVar2 & 0xffffff7f | (_DAT_18bc08bc & 1) << 7;
  }
  if (-1 < _DAT_37fcdd07 << 4) {
    FUN_00321aa2((int *)(param_1 + 100));
  }
  if ((*(int *)(param_1 + 0x7c) != 0) && (*(int *)(param_1 + 100) << 0x18 < 0)) goto LAB_0038d8c4;
  local_20 = (uint)*(ushort *)puVar2;
  bVar3 = SBORROW4((uint)*(byte *)(param_1 + 0xf),1);
  if (*(byte *)(param_1 + 0xf) == 1) {
LAB_0038d874:
    *(undefined1 *)(param_1 + 0xa7) = 3;
    local_20 = local_20 & 0xffffff87;
    iVar1 = 0;
  }
  else {
    unaff_r5 = (ushort *)(param_1 + 0x94);
    bVar3 = false;
    if ((((*(char *)(param_1 + 0xa1) != '\0') &&
         (bVar3 = SBORROW4((uint)*unaff_r5,4), 3 < *unaff_r5)) &&
        (bVar3 = SBORROW4((uint)*(byte *)(param_1 + 0xa7),2), 1 < *(byte *)(param_1 + 0xa7))) &&
       (bVar3 = false, *(char *)(param_1 + 0xaa) == '\0')) goto LAB_0038d874;
    iVar1 = 1;
    *(undefined1 *)(param_1 + 0xa7) = 1;
    local_20 = local_20 & 0xffffff87 | 8;
  }
  _DAT_18bc08bc = local_20 & 0x83ff | iVar1 << 10;
  *(undefined1 *)(param_1 + 0x78) = 1;
  do {
  } while (bVar3);
  *(ushort **)(iVar1 + 1) = unaff_r5;
  DAT_4888b061 = (undefined1)iVar1;
LAB_0038d8c4:
  FUN_0034d1e8("ngIndDes","ted",0x2c);
                    /* WARNING: Read-only address (ram,0x0009acf8) is written */
  s_CsrBtMapsSetBackFolderIndSizeof_0009aced._11_4_ = (int)"CsrBtHidhControlReqDes" + 1;
                    /* WARNING: Read-only address (ram,0x000802e4) is written */
  s_CsrBtCmReadRemoteVersionReqDes_000802de._6_4_ = (int)"CsrBtMapsGetFolderListingIndDes" + 0x17;
  return;
}
