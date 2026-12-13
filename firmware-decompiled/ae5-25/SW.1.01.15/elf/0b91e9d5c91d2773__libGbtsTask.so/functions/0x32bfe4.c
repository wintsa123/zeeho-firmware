// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032bfe4
// 地址：0x32bfe4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032bfe4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r7;
  undefined1 uStack00000020;
  undefined1 uStack00000022;
  undefined4 uStack00000024;
  undefined1 uStack00000086;
  undefined1 uStack00000087;
  undefined1 uStack00000088;

  *(undefined1 *)(param_1 + 9) = 0xac;
  uVar8 = *(undefined4 *)(param_4 + 0x78);
  *(char *)(param_1 + 8) = (char)param_1;
  uVar12 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0x74) + 0x78);
  *(undefined1 *)(param_2 + 8) = 4;
  *(char *)(unaff_r7 + 7) = (char)uVar12;
  uVar4 = 0x32c04c;
  iVar13 = *(int *)(*(int *)(param_4 + 0x50) + 0x4c);
                    /* WARNING: Read-only address (ram,0x0032c053) is written */
  uRam0032c053 = (undefined1)uVar8;
  iVar9 = unaff_r7 * 0x2000000;
  *(undefined1 *)(param_4 + 5) = 0x4c;
  *(char *)(iVar9 + 5) = (char)*(int *)(param_4 + 0x50);
                    /* WARNING: Read-only address (ram,0x0032c0ef) is written */
  uRam0032c0ef = 0;
  iVar10 = 0x32c43c;
LAB_0032c04a:
  uStack00000022 = 0;
  _uStack00000020 = (ushort)(byte)uVar4;
  iVar3 = FUN_00327d78(&uStack00000020,0,0x10);
  iVar3 = iVar3 << 4;
  *(char *)((int)&uStack00000024 + iVar10) = (char)iVar3;
  do {
    bVar2 = (&uStack00000087)[iVar9];
    uVar4 = (uint)bVar2;
    if ((uVar4 - 0x61 & 0xff) < 6) {
      bVar5 = true;
    }
    else if ((uVar4 - 0x41 & 0xff) < 6) {
      bVar5 = true;
    }
    else if ((uVar4 - 0x30 & 0xff) < 10) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    iVar11 = iVar10;
    if (bVar5) {
      uStack00000022 = 0;
      _uStack00000020 = (ushort)bVar2;
      iVar3 = FUN_00327d78(&uStack00000020,0,0x10);
      iVar3 = iVar3 + (uint)*(byte *)((int)&uStack00000024 + iVar10);
      *(char *)((int)&uStack00000024 + iVar10) = (char)iVar3;
    }
    else {
      *(byte *)((int)&uStack00000024 + iVar10) =
           (bVar2 - ((char)(uVar4 / 10) * '\b' + (char)(uVar4 / 10 << 1))) +
           *(char *)((int)&uStack00000024 + iVar10);
    }
    while( true ) {
      (&uStack00000086)[iVar9] = 0;
      iVar10 = iVar11 + 1;
      if (3 < iVar10) {
        puVar7 = *(undefined1 **)(iVar13 + 0x67c81f0);
        *puVar7 = 2;
        puVar7[1] = 0xd;
        puVar7[2] = uStack00000024._3_1_;
        puVar7[3] = uStack00000024._2_1_;
        puVar7[4] = uStack00000024._1_1_;
        puVar7[5] = (undefined1)uStack00000024;
        iVar9 = FUN_00327b48(iVar3);
        if (0 < iVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(**(undefined4 **)(iVar13 + 0x6640000),0x684cc159,
                       **(undefined1 **)(iVar13 + 0x67c81f0),
                       (*(undefined1 **)(iVar13 + 0x67c81f0))[1]);
        }
        return;
      }
      iVar9 = FUN_00327d28(&uStack00000088);
      uVar4 = (uint)(byte)(&uStack00000086)[iVar9];
      uVar6 = uVar4 - 0x61 & 0xff;
      if (uVar6 < 6) {
        bVar5 = true;
      }
      else if ((uVar4 - 0x41 & 0xff) < 6) {
        bVar5 = true;
      }
      else if ((uVar4 - 0x30 & 0xff) < 10) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (!bVar5) break;
      cVar1 = (&uStack00000087)[iVar9];
      if ((byte)(cVar1 + 0x9fU) < 6) {
        bVar5 = true;
      }
      else if ((byte)(cVar1 + 0xbfU) < 6) {
        bVar5 = true;
      }
      else if ((byte)(cVar1 - 0x30U) < 10) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (!bVar5) break;
      iVar3 = FUN_00327d78(&uStack00000086 + iVar9,0,0x10);
      *(char *)((int)&uStack00000024 + iVar11 + 1) = (char)iVar3;
      iVar11 = iVar10;
    }
    if (uVar6 < 6) {
      bVar5 = true;
    }
    else if ((uVar4 - 0x41 & 0xff) < 6) {
      bVar5 = true;
    }
    else if ((uVar4 - 0x30 & 0xff) < 10) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) goto LAB_0032c04a;
    iVar3 = uVar4 * -0x33333333;
    *(char *)((int)&uStack00000024 + iVar11 + 1) =
         ((&uStack00000086)[iVar9] - ((char)(uVar4 / 10) * '\b' + (char)(uVar4 / 10 << 1))) * '\x10'
    ;
  } while( true );
}
