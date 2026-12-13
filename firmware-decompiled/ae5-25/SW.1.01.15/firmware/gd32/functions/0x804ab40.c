// 功能：功能未能确认；写入全局状态 0x20000610；检查 uVar2 == 0x2d。
// 名称：FUN_0804ab40
// 地址：0x804ab40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0804af4c) */
/* WARNING: Removing unreachable block (ram,0x0804aea4) */
/* WARNING: Removing unreachable block (ram,0x0804af50) */
/* WARNING: Removing unreachable block (ram,0x0804af54) */
/* WARNING: Removing unreachable block (ram,0x0804aea8) */
/* WARNING: Removing unreachable block (ram,0x0804af46) */
/* WARNING: Removing unreachable block (ram,0x0804aeb2) */
/* WARNING: Removing unreachable block (ram,0x0804af3e) */
/* WARNING: Removing unreachable block (ram,0x0804af32) */
/* WARNING: Removing unreachable block (ram,0x0804af42) */
/* WARNING: Removing unreachable block (ram,0x0804ae72) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0804ab40(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  do {
    pbVar3 = param_1;
    param_1 = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
    uVar4 = (byte)(&DAT_0805b7b4)[uVar2] & 8;
  } while (((&DAT_0805b7b4)[uVar2] & 8) != 0);
  if (uVar2 == 0x2d) {
    uVar2 = (uint)*param_1;
    uVar4 = 1;
    param_1 = pbVar3 + 2;
  }
  else if (uVar2 == 0x2b) {
    uVar2 = (uint)*param_1;
    param_1 = pbVar3 + 2;
  }
  uVar7 = uVar4 + 0x7fffffff;
  iVar5 = 0;
  uVar1 = 0;
  do {
    uVar6 = uVar2 - 0x30;
    if (9 < uVar6) {
      if (uVar2 - 0x41 < 0x1a) {
        uVar6 = uVar2 - 0x37;
      }
      else {
        if (0x19 < uVar2 - 0x61) {
LAB_0804af22:
          if (iVar5 < 0) {
            *_DAT_20000610 = 0x22;
            uVar1 = uVar7;
          }
          else if (uVar4 != 0) {
            uVar1 = -uVar1;
          }
          return uVar1;
        }
        uVar6 = uVar2 - 0x57;
      }
    }
    if (9 < (int)uVar6) goto LAB_0804af22;
    if (((iVar5 < 0) || (uVar7 / 10 < uVar1)) ||
       ((uVar7 / 10 == uVar1 && ((int)(uVar7 % 10) < (int)uVar6)))) {
      iVar5 = -1;
    }
    else {
      uVar1 = uVar1 * 10 + uVar6;
      iVar5 = 1;
    }
    uVar2 = (uint)*param_1;
    param_1 = param_1 + 1;
  } while( true );
}
