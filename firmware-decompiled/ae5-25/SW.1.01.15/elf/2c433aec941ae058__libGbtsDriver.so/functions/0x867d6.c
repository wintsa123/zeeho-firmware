// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000867d6
// 地址：0x867d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x000867ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000867f2) */
/* WARNING: Removing unreachable block (ram,0x000867f4) */
/* WARNING: Removing unreachable block (ram,0x000867fc) */
/* WARNING: Removing unreachable block (ram,0x0008682c) */
/* WARNING: Removing unreachable block (ram,0x00009d88) */
/* WARNING: Removing unreachable block (ram,0x0008680e) */
/* WARNING: Removing unreachable block (ram,0x00086814) */
/* WARNING: Removing unreachable block (ram,0x00086822) */
/* WARNING: Removing unreachable block (ram,0x000155f6) */
/* WARNING: Removing unreachable block (ram,0x0008681a) */
/* WARNING: Removing unreachable block (ram,0x00013e8c) */
/* WARNING: Removing unreachable block (ram,0x00015696) */
/* WARNING: Removing unreachable block (ram,0x000156d2) */
/* WARNING: Removing unreachable block (ram,0x000156a6) */
/* WARNING: Removing unreachable block (ram,0x000156ae) */
/* WARNING: Removing unreachable block (ram,0x000156b6) */
/* WARNING: Removing unreachable block (ram,0x000156da) */
/* WARNING: Removing unreachable block (ram,0x00016066) */
/* WARNING: Removing unreachable block (ram,0x0001609c) */
/* WARNING: Removing unreachable block (ram,0x0001606e) */
/* WARNING: Removing unreachable block (ram,0x000160a4) */
/* WARNING: Removing unreachable block (ram,0x00016076) */
/* WARNING: Removing unreachable block (ram,0x00015ff4) */
/* WARNING: Removing unreachable block (ram,0x00015b7e) */
/* WARNING: Removing unreachable block (ram,0x00015b86) */
/* WARNING: Removing unreachable block (ram,0x00015b8e) */
/* WARNING: Removing unreachable block (ram,0x00015b96) */
/* WARNING: Removing unreachable block (ram,0x00015bc4) */
/* WARNING: Removing unreachable block (ram,0x000160ac) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00000000 : 0x00015e2c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_000867d6(int param_1,int param_2,ushort *param_3,undefined1 *param_4)

{
  ushort *puVar1;
  code *pcVar2;
  byte bVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 unaff_r4;
  uint *unaff_r5;
  ushort uVar11;
  int iVar12;
  dword unaff_r6;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char in_OV;
  uint *puVar15;
  undefined4 in_cr12;
  undefined8 in_d1;
  undefined8 in_d5;
  undefined8 uVar16;
  undefined1 auStack_90 [128];

  uVar16 = CONCAT44(param_2,param_1);
  puVar13 = auStack_90 + 0x80;
  if (param_2 != 0) {
    if (param_2 == 1) {
      _DAT_0032005c = 0x10;
      *(undefined1 *)(param_1 + 0x130) = 0;
      FUN_0001d9a0(param_1);
      uVar16 = func_0xfffcc946(param_1);
      if ((int)uVar16 == 0) {
        _SUB_00000010 = (ushort *)0x0;
        puRam00000000 = (undefined1 *)0x0;
        _SUB_00000004 = (ushort *)0x0;
        uRam80000024 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else if (param_2 == 2) {
      if ((*(char *)(param_1 + 0xf) == '\x01') && (*(int *)(param_1 + 0x24) != 0)) {
        *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_1 + 0x42);
      }
      func_0x00015286();
      coprocessor_moveto2(8,0xc,unaff_r6,extraout_r12,in_cr12);
      return unaff_r4;
    }
    *(short *)((int)uVar16 + 0x20) = (short)((ulonglong)uVar16 >> 0x20) + 0xf8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar8 = (undefined1 *)0x0;
__DT_JMPREL_55__r_offset_2:
  *(char *)((int)param_3 + param_1) = (char)unaff_r6;
  iVar12 = (int)*(short *)((int)param_3 + ((uint)unaff_r5 >> 0x11));
  *(int *)param_3 = iVar12;
  *(int *)(param_3 + 8) = iVar12;
  *(int *)(param_3 + 0x20) = iVar12;
  *(int *)(param_3 + 0x28) = iVar12;
  *(int *)(param_3 + 0x38) = iVar12;
  uVar5 = (undefined1)*(undefined4 *)(param_3 + 0x30);
  *(undefined1 *)param_3 = uVar5;
  *(undefined1 *)(param_3 + 4) = uVar5;
  *(undefined1 *)(param_3 + 0xc) = uVar5;
  *(undefined1 *)(param_3 + 0xe) = uVar5;
  bVar3 = (byte)param_3[0xe];
  uVar11 = (ushort)bVar3;
  *param_3 = (ushort)bVar3;
  param_3[4] = (ushort)bVar3;
  param_3[8] = (ushort)bVar3;
  param_3[0x10] = (ushort)bVar3;
  puVar14 = puVar13;
  do {
    param_3[0x14] = uVar11;
    param_3[0x18] = uVar11;
    uVar11 = param_3[0x14];
    *(uint *)(puVar14 + 0x58) = (uint)param_3 >> 0x13;
    *(undefined1 **)(puVar14 + 0x58) = puVar8;
    *(ushort **)(puVar14 + 0x58) = param_3;
    *(uint *)(puVar14 + 0x58) = (uint)param_4 >> 0x13;
    *(uint **)(puVar14 + 0x58) = unaff_r5;
    *(uint *)(puVar14 + 0x58) = (uint)uVar11;
    puVar8 = puVar14 + 0x58;
    puVar1 = (ushort *)(puVar14 + 0x58);
    param_4 = puVar14 + 0x58;
    puVar13 = puVar14 + 0x58;
    puVar10 = (uint *)((uint)(puVar14 + 0x58) >> 0x14);
    if ((short)puVar1 != 0) {
      *(undefined4 *)(puVar14 + 0x54) = 0;
      *(ushort **)(puVar14 + 0x50) = puVar1;
      *(undefined1 **)(puVar14 + 0x4c) = puVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puRam00000000 = puVar8;
    _SUB_00000004 = puVar1;
    puRam00000008 = puVar10;
    *puVar10 = (uint)puVar8;
    puVar10[1] = (uint)puVar1;
    puVar10[2] = (uint)puVar10;
    puVar10 = puRam00000008;
    puVar6 = _SUB_00000004;
    *(undefined1 **)(puVar14 + 0x58) = puVar8;
    *(ushort **)(puVar14 + 0x5c) = puVar1;
    *(uint *)(puVar14 + 0x60) = (uint)puVar8 >> 0x15;
    puVar15 = unaff_r5 + 3;
    uVar11 = 0xc;
    uVar7 = (uint)puVar15 >> 0x15;
    if (_SUB_00000004 == (ushort *)0x0) {
      if (in_OV == '\0') break;
      uVar4 = 0;
code_r0x00015ba4:
      if ((uVar4 & 1) != 0 && _SUB_00000004 != (ushort *)0x0) {
        uVar9 = (**(code **)(in_r12 + 0x9b0))(uVar7);
        return uVar9;
      }
    }
    else {
      uVar4 = (uint)puVar15 >> 0x14;
      if (_SUB_00000004 != (ushort *)0x0) goto code_r0x00015ba4;
    }
    if ((int)_SUB_00000004 < 0 != (bool)in_OV) {
      *(uint **)(_SUB_00000004 + 8) = puVar15;
      *(uint **)(puVar6 + 0x18) = puVar15;
      *(uint **)(puVar6 + 0x28) = puVar15;
      *(char *)(puVar6 + 8) = (char)*(undefined4 *)(puVar6 + 0x38);
      puVar6[0x18] = (ushort)*(undefined4 *)(puVar6 + 0x38);
      uVar11 = puVar6[0xc];
      *(int *)(puVar14 + 0xac) = (int)param_4 >> 0xc;
      *(uint *)(puVar14 + 0xac) = (uint)uVar11;
      VectorHalvingAdd(in_d5,in_d1,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    software_interrupt(0x16);
    puVar8 = puRam00000000;
    param_3 = _SUB_00000004;
    unaff_r5 = puVar15;
    puVar14 = puVar14 + 0x58;
  } while( true );
  *puRam00000008 = (uint)puRam00000000;
  puVar10[1] = 0;
  puVar10[2] = (uint)puVar10;
  *puVar15 = uVar7;
  unaff_r5[4] = 0;
  unaff_r5[5] = 0;
  _SUB_00000010 = puVar6;
  uRam00000014 = 0;
  iVar12 = *(int *)(puVar14 + 0x68);
  puVar8 = (undefined1 *)((uint)(puVar14 + 100) >> 0x1f);
  _SUB_0000000c = uVar7;
  if ((iVar12 != 0) && (iVar12 == 0)) goto code_r0x00016094;
  if (iVar12 < 0) {
    if (0 < iVar12) {
      uRam00000060 = 0;
      SUB_0000001c = (byte)_SUB_00000050;
      _SUB_00000004 = (ushort *)CONCAT31(SUB_00000004_1,SUB_0000001c);
      _SUB_0000000c = CONCAT31((uint3)((uint)puVar15 >> 0x1d),SUB_0000001c);
      uRam00000014 = _SUB_00000050 & 0xff;
      puRam00000000 = (undefined1 *)(uint)(ushort)SUB_0000001c;
      puRam00000008 = (uint *)CONCAT22((short)((uint)puRam00000008 >> 0x10),(ushort)SUB_0000001c);
      uRam00000018 = (ushort)SUB_0000001c;
      _SUB_00000010 = (ushort *)(uint)uRam00000018;
      _SUB_00000020 = (uint)uRam00000018;
      _DAT_00000038 = (ushort)SUB_0000001c;
      _SUB_00000028 = uRam00000018;
      _DAT_00000070 = uRam00000060;
      *(undefined4 *)(puVar14 + 0xb0) = 0;
      *(undefined4 *)(puVar14 + 0xb0) = 0;
      *(undefined4 *)(puVar14 + 0xb0) = 0;
      *(dword *)(puVar14 + 0xb0) = 0x120edc;
      *(undefined4 *)(puVar14 + 0xac) = 0;
      *(undefined4 *)(puVar14 + 0xa8) = 0;
      *(undefined4 *)(puVar14 + 0xa4) = 0;
      *(undefined4 *)(puVar14 + 0xa0) = 0x867f3;
      *(undefined4 *)(puVar14 + 0x9c) = 0;
      *(undefined4 *)(puVar14 + 0x98) = 0;
      *(undefined4 *)(puVar14 + 0x94) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x00016094:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0x16,0x16094);
    (*pcVar2)();
  }
  param_4 = (undefined1 *)0x120c5c;
  unaff_r5 = (uint *)0x120c64;
  unaff_r6 = 0x120c68;
  param_1 = 0;
  param_3 = (ushort *)0x120c58;
  uRam00120c58 = 0x120c68;
  goto __DT_JMPREL_55__r_offset_2;
}
