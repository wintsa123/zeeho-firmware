// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a6c2
// 地址：0x42a6c2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042a6c2(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar4 = 5;
  while ((((iVar1 = uVar4 * 0xc, (uint)*(ushort *)(iVar1 + 0x7ecbfff9) < (param_1 & 0xffff) ||
           ((uint)*(ushort *)(iVar1 + 0x7ecbfffb) < param_1 >> 0x10)) ||
          (*(uint *)(iVar1 + 0x7ecbfffd) < param_2)) || (*(uint *)(iVar1 + 0x7ecc0001) < param_3)))
  {
    uVar4 = uVar4 - 1 & 0xff;
    if (uVar4 == 0) {
LAB_0042a70c:
      uVar4 = 1;
LAB_0042a72a:
      uVar2 = (uint)DAT_7c640008;
      if ((uVar4 < uVar2) && (DAT_78c80000 == '\0')) {
        uVar4 = uVar2;
      }
      if ((3 < uVar4) && ((DAT_09940014 != '\0' || (DAT_7999000c != '\0')))) {
        uVar4 = 3;
      }
      if (uVar2 < uVar4) {
        bVar3 = DAT_79980002 + 1;
        DAT_79980002 = DAT_79980002 + 1;
        if (99 < bVar3) {
          DAT_7c640008 = DAT_7c640008 + 1;
          DAT_79980002 = '\0';
          uVar5 = 1;
        }
      }
      else {
        if (0x31 < DAT_79980002) {
          (*_DAT_18440000)(0x9180005,1,2,0x79990000,1,param_1,param_2,param_3);
        }
        DAT_79980002 = '\0';
      }
      if (uVar4 < DAT_7c640008) {
        DAT_79980003 = DAT_79980003 + 1;
        if (1 < DAT_79980003) {
          DAT_7c640008 = DAT_7c640008 - 1;
          DAT_79980003 = 0;
          uVar5 = 1;
        }
      }
      else {
        DAT_78080007 = 0;
      }
      return uVar5;
    }
  }
  if (uVar4 != 0) {
    if (((uVar4 == 5) && (DAT_22040023 != '\0')) && ((*(ushort *)(param_4 + 0x2ae) & 5) == 0)) {
      uVar4 = 4;
    }
    goto LAB_0042a72a;
  }
  goto LAB_0042a70c;
}
