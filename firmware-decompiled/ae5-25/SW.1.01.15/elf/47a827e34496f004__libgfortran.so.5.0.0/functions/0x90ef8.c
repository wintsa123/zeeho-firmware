// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cdb0、FUN_0009cbc4、_gfortran_generate_error，使用字符串 "Invalid UTF-8 encoding"，并访问全局量 LAB_00090ff4，根据条件分支处理。
// 名称：FUN_00090ef8
// 地址：0x90ef8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00090ef8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  uVar2 = FUN_0008cdb0();
  if (uVar2 == 0) {
    piVar6 = *(int **)(*(int *)(param_1 + 0x9c) + 0x1b4);
    uVar2 = piVar6[3];
    if (uVar2 < (uint)piVar6[2]) {
      piVar6[3] = uVar2 + 1;
      uVar2 = (uint)*(byte *)(*piVar6 + uVar2);
    }
    else {
      uVar2 = FUN_0009cbc4();
    }
  }
  if (uVar2 < 0x80) {
LAB_00090ff4:
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0x7f | (uVar2 == 10) << 7;
    return uVar2;
  }
  uVar3 = 0x1f;
  iVar7 = 2;
  pbVar4 = &DAT_000b0212;
  pbVar5 = &DAT_000b0222;
  if ((uVar2 & 0xffffffe0) != 0xc0) {
    do {
      iVar7 = iVar7 + 1;
      if (iVar7 == 7) goto LAB_00090fe2;
      uVar3 = (uint)*pbVar4;
      bVar1 = *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while ((uVar2 & ~uVar3) != (uint)bVar1);
  }
  uVar2 = uVar2 & uVar3;
  iVar8 = 1;
  do {
    piVar6 = *(int **)(*(int *)(param_1 + 0x9c) + 0x1b4);
    uVar3 = piVar6[3];
    if (uVar3 < (uint)piVar6[2]) {
      piVar6[3] = uVar3 + 1;
      uVar3 = (uint)*(byte *)(*piVar6 + uVar3);
    }
    else {
      uVar3 = FUN_0009cbc4();
    }
    pbVar5 = (byte *)(uVar3 & 0xc0);
    iVar8 = iVar8 + 1;
    uVar2 = (uVar3 & 0x3f) + uVar2 * 0x40;
    if (pbVar5 != (byte *)0x80) goto LAB_00090fe2;
  } while (iVar8 != iVar7);
  pbVar5 = (byte *)0x7fffff7f;
  if (uVar2 - 0x80 < 0x7fffff80) {
    pbVar5 = (byte *)(uint)(uVar2 < 0x800);
    if (iVar8 < 3) {
      pbVar5 = (byte *)0x0;
    }
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = (byte *)(uint)(uVar2 < 0x10000);
      if (iVar8 < 4) {
        pbVar5 = (byte *)0x0;
      }
      if (pbVar5 == (byte *)0x0) {
        pbVar5 = (byte *)(uint)(uVar2 < 0x200000);
        if (iVar8 < 5) {
          pbVar5 = (byte *)0x0;
        }
        if (pbVar5 == (byte *)0x0) {
          pbVar5 = (byte *)(uint)(uVar2 < 0x4000000);
          if (iVar8 < 6) {
            pbVar5 = (byte *)0x0;
          }
          if ((pbVar5 == (byte *)0x0) && (pbVar5 = (byte *)(uVar2 - 0xd800), (byte *)0x7ff < pbVar5)
             ) goto LAB_00090ff4;
        }
      }
    }
  }
LAB_00090fe2:
  _gfortran_generate_error(param_1,0x1392,"Invalid UTF-8 encoding",pbVar5,param_4);
  return 0x3f;
}
