// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_00035f68、FUN_00080ec8、FUN_000352f4，使用字符串 "/dev/tty"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00035fe0
// 地址：0x35fe0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00035fe0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r1;
  short *psVar9;
  short sVar10;
  bool bVar11;
  undefined8 uVar12;
  char *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_34 = "/dev/tty";
  iVar1 = FUN_000911d4(param_2,"^m:C:",&local_30,&local_34);
  iVar5 = DAT_000d91f4;
  uVar2 = FUN_0009777e(local_34,0x800);
  local_2c = 0x20000;
  iVar3 = FUN_00035f68(*(undefined4 *)(param_2 + iVar5 * 4),&local_2c);
  if (iVar3 != 0) goto LAB_00036026;
  uVar6 = 0;
  uVar4 = *(undefined4 *)(param_2 + iVar5 * 4);
  while( true ) {
    FUN_00080ec8(uVar4,uVar6);
    iVar3 = extraout_r1;
LAB_00036026:
    FUN_000352f4(uVar2,iVar3,local_2c);
    if (-1 < iVar1 << 0x1f) break;
    uVar12 = FUN_00035f68(local_30,&local_2c);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar5 = (int)uVar12;
    if (iVar5 != 0) {
      if (local_2c == 0x100) {
        iVar3 = 0x4b41;
      }
      else if (local_2c == 0x200) {
        iVar3 = 0x4b6a;
      }
      else {
        iVar5 = FUN_00097610(0x200);
        psVar9 = (short *)(iVar5 + -2);
        sVar10 = -0x1000;
        do {
          psVar9 = psVar9 + 1;
          *psVar9 = sVar10;
          sVar10 = sVar10 + 1;
        } while (sVar10 != -0xf00);
        iVar3 = 0x4b41;
        uVar6 = FUN_0001dabc(local_30);
        while (iVar1 = FUN_0001d8e8(uVar6,&local_28,0x570202,&DAT_000aa7bc), iVar1 != 0) {
          uVar7 = FUN_00091fe2(local_28);
          uVar8 = FUN_00091fe2(local_24);
          if ((0xff < uVar7) || (0xffff < uVar8)) {
                    /* WARNING: Subroutine does not return */
            FUN_000974c8("map format");
          }
          *(short *)(iVar5 + uVar7 * 2) = (short)uVar8;
          if (0xff < (int)uVar8) {
            iVar3 = 0x4b6a;
          }
        }
        iVar1 = 0;
        bVar11 = iVar3 == 0x4b6a;
        while (!bVar11) {
          *(char *)(iVar5 + iVar1) = (char)*(undefined2 *)(iVar5 + iVar1 * 2);
          iVar1 = iVar1 + 1;
          bVar11 = iVar1 == 0x100;
        }
      }
      FUN_00097786(uVar2,iVar3,iVar5,"mode");
      return 0;
    }
    uVar4 = local_30;
  }
  return 0;
}
