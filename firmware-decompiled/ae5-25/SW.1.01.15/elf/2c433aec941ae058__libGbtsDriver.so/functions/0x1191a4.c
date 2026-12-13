// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001191a4
// 地址：0x1191a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011921c) */

undefined4 FUN_001191a4(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar3 = 5;
  while ((((iVar1 = uVar3 * 0xc, (uint)*(ushort *)(&UNK_00057ec0 + iVar1) < (param_1 & 0xffff) ||
           ((uint)*(ushort *)(&UNK_00057ec2 + iVar1) < param_1 >> 0x10)) ||
          (*(uint *)(&UNK_00057ec4 + iVar1) < param_2)) ||
         (*(uint *)(&UNK_00057ec8 + iVar1) < param_3))) {
    uVar3 = uVar3 - 1 & 0xff;
    if (uVar3 == 0) {
LAB_001191ee:
      uVar3 = 1;
LAB_0011920c:
      if ((3 < uVar3) && ((DAT_00000a04 != '\0' || (DAT_000009a0 != '\0')))) {
        uVar3 = 3;
      }
      if (DAT_00057c6c < uVar3) {
        bVar2 = DAT_00057999 + 1;
        DAT_00057999 = DAT_00057999 + 1;
        if (99 < bVar2) {
          DAT_00057c6c = DAT_00057c6c + 1;
          DAT_00057999 = '\0';
          uVar4 = 1;
        }
      }
      else {
        if (0x31 < DAT_00057999) {
          FUN_00023344(0x918,1,2,&DAT_00057999,1,param_1,param_2,param_3);
        }
        DAT_00057999 = '\0';
      }
      if (uVar3 < DAT_00057c6c) {
        DAT_0005799a = DAT_0005799a + 1;
        if (1 < DAT_0005799a) {
          DAT_00057c6c = DAT_00057c6c - 1;
          DAT_0005799a = 0;
          uVar4 = 1;
        }
      }
      else {
        DAT_0005799a = 0;
      }
      return uVar4;
    }
  }
  if (uVar3 != 0) {
    if ((uVar3 == 5) && ((*(ushort *)(param_4 + 0x2ae) & 0x2204) == 0)) {
      uVar3 = 4;
    }
    goto LAB_0011920c;
  }
  goto LAB_001191ee;
}
