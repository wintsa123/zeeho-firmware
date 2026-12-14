// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201fb64、FUN_4202d0dc、FUN_4202cdb8、FUN_4202c04c、FUN_4201f600，使用字符串 "Writing an element of type %s, but no value i…"，并访问全局量 LAB_4201fc9e，按多分支选择处理路径。
// 名称：FUN_4201fb88
// 地址：0x4201fb88
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_4201fb88(undefined1 *param_1,uint param_2,int *param_3,int param_4,uint param_5,
                 char *param_6,uint param_7)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 local_24 [2];

  FUN_4201fb64(param_6,*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  param_6[1] = (char)param_2;
  if ((int)((uint)(byte)param_1[2] << 0x1f) < 0) {
    bVar7 = 1;
  }
  else if ((param_2 & 0xff) == 0x76 || (param_2 & 0xff) == 0x61) {
    bVar7 = 1;
  }
  else {
    bVar7 = 0;
  }
  bVar1 = param_6[2];
  param_6[2] = bVar1 & 0xfe | bVar7;
  param_6[2] = bVar1 & 0xfc | bVar7 | param_1[2] & 2;
  if ((((int)((uint)(byte)param_1[2] << 0x1f) < 0) && (*(int *)(param_1 + 4) != 0)) &&
     (uVar2 = FUN_4202d0dc(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8)),
     uVar2 != (byte)param_6[1])) {
    if (uVar2 == 0) {
      uVar3 = FUN_4202cdb8();
      FUN_4202c04c("Writing an element of type %s, but no value is expected here\nThe overall signature expected here was \'%s\' and we are on byte %d of that signature.\n"
                   ,uVar3,**(undefined4 **)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    }
    else {
      uVar3 = FUN_4202cdb8();
      uVar4 = FUN_4202cdb8(uVar2);
      FUN_4202c04c("Writing an element of type %s, but the expected type here is %s\nThe overall signature expected here was \'%s\' and we are on byte %d of that signature.\n"
                   ,uVar3,uVar4,**(undefined4 **)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    }
  }
  switch(param_2) {
  case 0x61:
    break;
  default:
    return 0;
  case 0x65:
    uVar2 = FUN_4201f600(param_1,0x7b,param_6);
    return uVar2;
  case 0x72:
    uVar2 = FUN_4201f600(param_1,0x28,param_6);
    return uVar2;
  case 0x76:
    if (((int)((uint)(byte)param_1[2] << 0x1e) < 0) &&
       (iVar5 = FUN_4202d6b4(*(undefined4 *)(param_6 + 0xc),param_5 + 9), iVar5 == 0)) {
      return 0;
    }
    iVar5 = FUN_4201f4e8(param_1,0x76);
    if (iVar5 == 0) {
      return 0;
    }
    if ((param_1[2] & 2) == 0) {
      *(uint *)(param_6 + 4) = (byte)param_1[2] & 2;
      param_6[8] = -1;
      param_6[9] = -1;
      param_6[10] = -1;
      param_6[0xb] = -1;
      return 1;
    }
    FUN_4202d5bc(*(undefined4 *)(param_6 + 0xc),*(undefined4 *)(param_6 + 0x10),param_5 & 0xff);
    iVar5 = *(int *)(param_6 + 0x10) + 1;
    *(undefined4 *)(param_6 + 4) = *(undefined4 *)(param_6 + 0xc);
    *(int *)(param_6 + 0x10) = iVar5;
    *(int *)(param_6 + 8) = iVar5;
    thunk_FUN_4202d47c(param_3,param_4,param_5,*(undefined4 *)(param_6 + 0xc),iVar5);
    iVar5 = *(int *)(param_6 + 0x10);
    *(uint *)(param_6 + 0x10) = iVar5 + param_5;
    FUN_4202d5bc(*(undefined4 *)(param_6 + 0xc),iVar5 + param_5,0);
    *(int *)(param_6 + 0x10) = *(int *)(param_6 + 0x10) + 1;
    FUN_4202d0dc(param_3,param_4);
    iVar5 = FUN_4202cd6c();
    iVar6 = *(int *)(param_6 + 0x10);
    FUN_4202d590(*(undefined4 *)(param_6 + 0xc),iVar6,(iVar6 + -1 + iVar5 & -iVar5) - iVar6,0);
    *(int *)(param_6 + 0x10) = *(int *)(param_6 + 0x10) + -1 + iVar5 & -iVar5;
    return 1;
  }
  local_24[0] = 0;
  if (((param_1[1] == 'a') && (*(int *)(param_1 + 4) != 0)) &&
     (iVar5 = FUN_4202dcdc(param_3,param_4,param_5,*(int *)(param_1 + 4),
                           *(int *)(param_1 + 0x1c) + 1), iVar5 == 0)) {
    FUN_4202c04c("Writing an array of \'%s\' but this is incompatible with the expected type of elements in the parent array\n"
                 ,*param_3 + param_4);
  }
  if ((((param_7 ^ 1) & 1 & (uint)((byte)param_1[2] >> 1)) != 0) &&
     (iVar5 = FUN_4202d6b4(*(undefined4 *)(param_6 + 0xc),0xb), iVar5 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = (uint)(byte)param_1[2];
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_4201fc9e;
    uVar3 = 0;
LAB_4201fc3e:
    iVar5 = FUN_4202d6b4(uVar3,param_5 + 1);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_4202d5bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0x61);
    thunk_FUN_4202d47c(param_3,param_4,param_5,*(undefined4 *)(param_6 + 4),
                       *(undefined4 *)(param_6 + 0x1c));
    uVar2 = (uint)(byte)param_1[2];
  }
  else {
    iVar5 = *(int *)(param_6 + 8);
    *(int *)(param_6 + 8) = iVar5 + 1;
    *(int *)(param_6 + 0x1c) = iVar5 + 1;
    uVar2 = (uint)(byte)param_1[2];
    if (-1 < (int)(uVar2 << 0x1f)) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      goto LAB_4201fc3e;
    }
  }
  if ((*(int *)(param_1 + 4) != 0) && (param_1[1] != 'a')) {
    *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_5 + 1;
  }
LAB_4201fc9e:
  if (-1 < (int)(uVar2 << 0x1e)) {
    *(undefined4 *)(param_6 + 0x14) = *(undefined4 *)(param_6 + 0x10);
    param_6[0x18] = -1;
    param_6[0x19] = -1;
    param_6[0x1a] = -1;
    param_6[0x1b] = -1;
    return 1;
  }
  iVar5 = *(int *)(param_6 + 0x10);
  *(uint *)(param_6 + 0x18) = iVar5 + 3U & 0xfffffffc;
  if (param_7 == 0) {
    if ((int)((uint)(byte)param_6[2] << 0x1e) < 0) {
      FUN_4202cacc(*(undefined4 *)(param_6 + 0xc),iVar5,0x75,local_24,*param_6,param_6 + 0x10);
    }
    FUN_4202d0dc(param_3,param_4);
    iVar5 = FUN_4202cd6c();
    uVar2 = *(uint *)(param_6 + 0x10);
    uVar8 = (uVar2 - 1) + iVar5 & -iVar5;
    if (uVar2 == uVar8) {
      *(uint *)(param_6 + 0x14) = uVar2;
      return 1;
    }
    FUN_4202d590(*(undefined4 *)(param_6 + 0xc),uVar2,uVar8 - uVar2,0);
    *(uint *)(param_6 + 0x10) = uVar8;
    *(uint *)(param_6 + 0x14) = uVar8;
    return 1;
  }
  *(int *)(param_6 + 0x10) = iVar5 + 4;
  FUN_4202d0dc(param_3,param_4);
  iVar5 = FUN_4202cd6c();
  uVar2 = (*(uint *)(param_6 + 0x10) - 1) + iVar5 & -iVar5;
  if (*(uint *)(param_6 + 0x10) != uVar2) {
    *(uint *)(param_6 + 0x10) = uVar2;
  }
  *(uint *)(param_6 + 0x14) = uVar2;
  uVar8 = *(uint *)(**(int **)(param_6 + 0xc) + *(int *)(param_6 + 0x18));
  if (*param_6 != 'l') {
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
  }
  *(uint *)(param_6 + 0x10) = uVar2 + uVar8;
  return param_7;
}
