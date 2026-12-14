// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002603c、FUN_00025f94、FUN_00091444、FUN_000104c8、FUN_000299c4，使用字符串 "Too few arguments for builtin"，并访问全局量 LAB_0002a9be，按多分支选择处理路径。
// 名称：FUN_0002a8f8
// 地址：0x2a8f8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a8f8(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar15;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  uint *local_8c [2];
  undefined4 local_84;
  int local_80;
  int local_7c;
  undefined1 *local_70 [4];
  uint *local_60 [8];
  undefined4 local_40 [8];

  local_8c[0] = param_1;
  iVar1 = FUN_0002603c(4);
  uVar11 = 0;
  uVar12 = *local_8c[0];
  local_8c[0] = (uint *)local_8c[0][2];
  local_60[2] = (uint *)0x0;
  local_60[3] = (uint *)0x0;
  uVar13 = uVar12;
  do {
    if (local_8c[0] == (uint *)0x0) {
      if (uVar11 < uVar12 >> 0x1e) {
                    /* WARNING: Subroutine does not return */
        FUN_00025f94("Too few arguments for builtin");
      }
      break;
    }
    puVar2 = (uint *)FUN_00091444(local_8c);
    local_60[uVar11 + 4] = puVar2;
    if ((uVar13 & 0x9000000) != 0) {
      puVar2 = (uint *)FUN_000104c8(puVar2,uVar11 * 0x18 + iVar1);
      local_60[uVar11] = puVar2;
    }
    if ((int)(uVar13 << 4) < 0) {
      puVar3 = (undefined1 *)FUN_000299c4(local_60[uVar11]);
      local_70[uVar11] = puVar3;
    }
    uVar13 = uVar13 >> 1;
    uVar11 = uVar11 + 1;
  } while (uVar11 != 4);
  switch(uVar12 & 0x7f) {
  case 0:
    uVar10 = FUN_0009182a(local_60[0]);
    uVar14 = FUN_0009182a(local_60[1]);
    uVar10 = FUN_00017748(uVar10,extraout_s1,uVar14,extraout_s1_00);
    goto LAB_0002a9be;
  case 1:
    iVar7 = FUN_0008b934(local_70[1]);
    iVar5 = FUN_0008b934(local_70[0]);
    if ((0 < iVar7) && (-1 < iVar5 - iVar7)) {
      if (*(int *)(DAT_000d9a80 + -0x1c) == 0) {
        iVar7 = FUN_0008be0c(local_70[0],local_70[1]);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = (iVar7 - (int)local_70[0]) + 1;
        }
        goto LAB_0002aa16;
      }
      iVar4 = 0;
      do {
        puVar3 = local_70[0] + iVar4;
        iVar4 = iVar4 + 1;
        iVar6 = FUN_0008b990(puVar3,local_70[1],iVar7);
        if (iVar6 == 0) goto LAB_0002aa16;
      } while (iVar4 <= iVar5 - iVar7);
    }
    iVar4 = 0;
    goto LAB_0002aa16;
  case 2:
    puVar8 = (undefined4 *)FUN_0002b1e4(local_60[5],local_40);
    iVar7 = FUN_0009afda(puVar8,local_70[0],1,&local_80,0);
    iVar4 = DAT_000d9a80;
    if (iVar7 == 0) {
      local_80 = local_80 + 1;
      local_7c = local_7c + 1;
    }
    else {
      local_80 = 0;
      local_7c = -1;
    }
    FUN_00026208(*(undefined4 *)(DAT_000d9a80 + -0x4c),&LAB_000a8126);
    uVar15 = VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    FUN_000918f2((int)uVar15);
    FUN_00026208(*(undefined4 *)(iVar4 + -0x4c),&LAB_000a812c_1);
    uVar15 = VectorSignedToFloat(local_7c - local_80,(byte)(in_fpscr >> 0x16) & 3);
    FUN_000918f2((int)uVar15);
    uVar15 = VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    FUN_000918f2((int)uVar15,param_2);
    if (puVar8 == local_40) {
      FUN_0009ade6(puVar8);
    }
    goto switchD_0002a976_default;
  case 3:
    if ((int)uVar11 < 3) {
      local_60[6] = (uint *)(DAT_000d9a80 + 0x124);
    }
    else if ((*local_60[6] & 0xff00) != 0x2100) {
      FUN_000104c8(local_60[6],iVar1 + 0x30);
      uVar10 = FUN_000299c4();
      local_60[6] = (uint *)FUN_00091744(uVar10,DAT_000d9a80 + 0xd0);
    }
    iVar4 = FUN_00029a1c(local_70[0],local_60[6],local_40);
    FUN_00091542(local_60[1]);
    FUN_000914b6();
    for (iVar7 = 1; iVar7 <= iVar4; iVar7 = iVar7 + 1) {
      uVar10 = FUN_00091464(local_40);
      FUN_00091974(local_60[1],iVar7,uVar10);
    }
    FUN_0008603c(local_40[0]);
LAB_0002aa16:
    uVar15 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = (undefined4)uVar15;
    goto LAB_0002a9be;
  case 4:
    uVar12 = FUN_0008b934(local_70[0]);
    uVar10 = FUN_0009182a(local_60[1]);
    uVar13 = (uint)(longlong)((double)CONCAT44(extraout_s1_01,uVar10) - 1.0);
    if ((int)uVar12 <= (int)uVar13) {
      uVar13 = uVar12;
    }
    uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
    if ((int)uVar11 < 3) {
      uVar12 = uVar12 - uVar13;
    }
    else {
      uVar10 = FUN_0009182a(local_60[2]);
      uVar12 = (uint)(longlong)(double)CONCAT44(extraout_s1_02,uVar10);
    }
    iVar4 = FUN_0009763a(local_70[0] + uVar13,uVar12 & ~((int)uVar12 >> 0x1f));
    goto LAB_0002aa8a;
  case 5:
    if ((int)uVar11 < 2) {
      FUN_0009e9e4(&local_84);
      if (uVar11 != 0) goto LAB_0002abae;
      puVar3 = &LAB_000a810e;
    }
    else {
      uVar10 = FUN_0009182a(local_60[1]);
      local_84 = (undefined4)(longlong)(double)CONCAT44(extraout_s1_03,uVar10);
LAB_0002abae:
      puVar3 = local_70[0];
    }
    iVar4 = DAT_000d9a80;
    uVar14 = *(undefined4 *)(DAT_000d9a80 + -0x20);
    uVar10 = FUN_0008cd78(&local_84);
    iVar7 = FUN_0009e9d0(uVar14,0xf0,puVar3,uVar10);
    *(undefined1 *)(*(int *)(iVar4 + -0x20) + iVar7) = 0;
    FUN_00091932(param_2,*(undefined4 *)(iVar4 + -0x20));
    goto switchD_0002a976_default;
  case 6:
    uVar10 = FUN_000298bc(local_70[0]);
    goto LAB_0002abf2;
  case 7:
  case 8:
    iVar4 = FUN_00097514(local_70[0]);
    pbVar9 = (byte *)(iVar4 + -1);
    while( true ) {
      pbVar9 = pbVar9 + 1;
      uVar13 = (uint)*pbVar9;
      if (uVar13 == 0) break;
      uVar11 = uVar13 | 0x20;
      if (uVar11 - 0x61 < 0x1a) {
        if ((uVar12 & 0x7f) == 8) {
          uVar11 = uVar13 & 0xdf;
        }
        *pbVar9 = (byte)uVar11;
      }
    }
LAB_0002aa8a:
    FUN_0009191c(param_2,iVar4);
    goto switchD_0002a976_default;
  case 9:
    uVar10 = FUN_0009182a(local_60[2]);
    FUN_0002b254(local_60[4],local_70[1],(int)(longlong)(double)CONCAT44(extraout_s1_04,uVar10),
                 local_60[3],param_2,1);
    goto switchD_0002a976_default;
  case 10:
    uVar10 = 0;
    goto LAB_0002acb6;
  case 0xb:
    uVar10 = 1;
LAB_0002acb6:
    uVar10 = FUN_0002b254(local_60[4],local_70[1],uVar10,local_60[2],local_60[2],0);
LAB_0002abf2:
    uVar15 = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = (undefined4)uVar15;
    goto LAB_0002a9be;
  case 0xc:
    uVar13 = FUN_000919b2(local_60[0]);
    uVar11 = FUN_000919b2(local_60[1]);
    uVar13 = uVar13 & uVar11;
    break;
  case 0xd:
    uVar13 = FUN_000919b2(local_60[0]);
    uVar13 = ~uVar13;
    break;
  case 0xe:
    iVar4 = FUN_000919b2(local_60[0]);
    uVar13 = FUN_000919b2(local_60[1]);
    uVar13 = iVar4 << (uVar13 & 0xff);
    break;
  case 0xf:
    uVar13 = FUN_000919b2(local_60[0]);
    uVar11 = FUN_000919b2(local_60[1]);
    uVar13 = uVar13 | uVar11;
    break;
  case 0x10:
    uVar13 = FUN_000919b2(local_60[0]);
    uVar11 = FUN_000919b2(local_60[1]);
    uVar13 = uVar13 >> (uVar11 & 0xff);
    break;
  case 0x11:
    uVar13 = FUN_000919b2(local_60[0]);
    uVar11 = FUN_000919b2(local_60[1]);
    uVar13 = uVar13 ^ uVar11;
    break;
  default:
    goto switchD_0002a976_default;
  }
  uVar15 = VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
  uVar10 = (undefined4)uVar15;
LAB_0002a9be:
  FUN_000918f2(uVar10,param_2);
switchD_0002a976_default:
  FUN_000260bc(iVar1);
  return param_2;
}
