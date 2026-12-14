// 功能：QCA6125 补丁 0x23332，从输入 +0xe 提取低 12 位编号并经回调校验，错误时报告状态，正常时按通道调用 0x232e0 检查。
// 名称：FUN_000e89b2
// 地址：0xe89b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23332 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e89b2(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  *(undefined1 *)param_2 = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)(param_1 + 0xf);
  puVar5 = _DAT_000236c8;
  uVar4 = *param_2;
  *param_2 = uVar4 & 0xfff;
  iVar6 = (*(code *)*puVar5)(uVar4 & 0xfff,param_3,(code *)*puVar5,param_4,param_4);
  if (iVar6 != 0) {
    FUN_000e8928(2,iVar6,0xff,*param_2);
    return iVar6;
  }
  cVar1 = *(char *)(param_1 + 4);
  if (*(char *)(param_1 + 6) != cVar1) {
    FUN_000e8928(1,0x12);
    return 0x12;
  }
  cVar2 = *(char *)(param_1 + 0x15);
  cVar3 = *(char *)(param_1 + 0x14);
  if (cVar2 == '\0') {
    if (cVar1 == '\v') goto LAB_0002339c;
  }
  else if (cVar1 != '\v') {
LAB_0002339c:
    FUN_000e8928(0xc,0x12,cVar2);
    return 0x12;
  }
  iVar7 = FUN_000e7ce0();
  iVar6 = 0;
  if (iVar7 == 0) {
    if (cVar2 == '\0' && cVar3 == '\0') {
      FUN_000e8928(0xd,0x12,cVar2,cVar3);
      return 0x12;
    }
  }
  else {
    if (iVar7 == 1) {
      uVar8 = FUN_000e7ce0();
      FUN_000e8928(0xe,0xc,cVar2,uVar8);
      return 0xc;
    }
    if (iVar7 == 2) {
      if (cVar2 == '\0') {
        uVar8 = FUN_000e7ce0();
        FUN_000e8928(0xf,0x12,0,uVar8);
        return 0x12;
      }
      cVar1 = *(char *)(param_1 + 0x16);
      if (cVar1 == '\0') {
        iVar6 = FUN_000e8960(param_1,0);
      }
      else if (cVar1 == '\x01') {
        iVar6 = FUN_000e8960(param_1,1);
      }
      else if (cVar1 == '\x02') {
        return 0x12;
      }
    }
  }
  return iVar6;
}
