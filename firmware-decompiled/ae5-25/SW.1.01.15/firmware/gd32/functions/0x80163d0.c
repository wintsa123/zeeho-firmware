// 功能：功能未能确认；按运行计数遍历诊断定时项，超时单位和触发条件待核。
// 名称：FUN_080163d0
// 地址：0x80163d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080163d0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)DAT_200008d5;
  if (DAT_200008d4 != 0) {
    DAT_200008d5 = DAT_200008d5 - DAT_200008d4 * (DAT_200008d5 / DAT_200008d4);
    uVar5 = 0;
    bVar1 = false;
    do {
      if ((((*(uint *)(&DAT_200008cc + uVar4 * 0xc) <= *(uint *)(&DAT_200008c8 + uVar4 * 0xc)) ||
           (uVar3 = *(uint *)(&DAT_200008c8 + uVar4 * 0xc) + 1,
           *(uint *)(&DAT_200008c8 + uVar4 * 0xc) = uVar3,
           *(uint *)(&DAT_200008cc + uVar4 * 0xc) <= uVar3)) && (!bVar1)) &&
         (iVar2 = FUN_08016098(*(undefined1 *)(uVar4 * 0xc + 0x200008d2),
                               *(undefined2 *)(&DAT_200008d0 + uVar4 * 0xc)), iVar2 == 0)) {
        *(undefined4 *)(&DAT_200008c8 + uVar4 * 0xc) = 0;
        DAT_200008d5 = (char)(uVar4 + 1) - DAT_200008d4 * (char)((uVar4 + 1) / (uint)DAT_200008d4);
        bVar1 = true;
      }
      uVar4 = uVar4 + 1 & 0xff;
      uVar3 = (uint)DAT_200008d4;
      uVar4 = uVar4 - uVar3 * (uVar4 / uVar3) & 0xff;
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < uVar3);
  }
  return;
}
