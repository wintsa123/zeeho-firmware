// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c91e、FUN_000974c8、FUN_00063ebc、FUN_0009d99a、FUN_00095cb4，使用字符串 "Not a route: %08x %08x %08x "，并访问全局量 DAT_000d9000，根据条件分支处理。
// 名称：FUN_000644a0
// 地址：0x644a0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000644a0(undefined4 param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int local_b4;
  uint local_b0;
  int local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_54;
  int local_48;

  uVar10 = (uint)*(ushort *)(param_2 + 1);
  if (1 < uVar10 - 0x18) {
    FUN_0009c91e(&DAT_000d9000,"Not a route: %08x %08x %08x\n",*param_2,uVar10,
                 *(undefined2 *)((int)param_2 + 6));
    return 0;
  }
  if ((DAT_000d9230 != 0) && (uVar10 != 0x18)) {
    return 0;
  }
  iVar11 = *param_2 + -0x1c;
  if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("wrong nlmsg len %d",iVar11);
  }
  FUN_00063ebc(auStack_84,0x18,param_2 + 7);
  cVar2 = DAT_000d9264;
  if (local_48 == 0) {
    uVar10 = (uint)*(byte *)(param_2 + 5);
  }
  else {
    uVar10 = *(uint *)(local_48 + 4);
  }
  cVar1 = (char)param_2[4];
  if (cVar1 == '\n') {
    if (DAT_000d9228 != 0) {
      if ((int)DAT_000d9228 < 0) {
        if ((param_2[6] & 0x200U) == 0) {
          return 0;
        }
      }
      else {
        if ((param_2[6] & 0x200U) != 0) {
          return 0;
        }
        if (DAT_000d9228 == 0xff) {
          if (*(char *)((int)param_2 + 0x17) != '\x02') {
            return 0;
          }
        }
        else {
          if (DAT_000d9228 != 0xfe) {
            return 0;
          }
          if (*(char *)((int)param_2 + 0x17) == '\x02') {
            return 0;
          }
        }
      }
    }
    uVar12 = 0x80;
  }
  else {
    if (cVar1 == '\x02') {
      uVar12 = 0x20;
    }
    else {
      uVar12 = 0xffffffff;
    }
    if ((0 < (int)DAT_000d9228) && (DAT_000d9228 != uVar10)) {
      return 0;
    }
  }
  if (((*(byte *)((int)param_2 + 0x16) ^ DAT_000d9240) & DAT_000d9244) != 0) {
    return 0;
  }
  if (DAT_000d9264 != '\0') {
    if (cVar1 != DAT_000d9264) {
      return 0;
    }
    if ((short)(ushort)*(byte *)((int)param_2 + 0x11) < DAT_000d9266) {
      return 0;
    }
  }
  if (DAT_000d9278 != '\0') {
    if (cVar1 != DAT_000d9278) {
      return 0;
    }
    if ((-1 < DAT_000d927a) && (DAT_000d927a < (short)(ushort)*(byte *)((int)param_2 + 0x11))) {
      return 0;
    }
  }
  if (DAT_000d928c != '\0') {
    if (cVar1 != DAT_000d928c) {
      return 0;
    }
    if ((short)(ushort)*(byte *)((int)param_2 + 0x12) < DAT_000d928e) {
      return 0;
    }
  }
  if (DAT_000d92a0 != '\0') {
    if (cVar1 != DAT_000d92a0) {
      return 0;
    }
    if ((-1 < DAT_000d92a2) && (DAT_000d92a2 < (short)(ushort)*(byte *)((int)param_2 + 0x12))) {
      return 0;
    }
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_ac = 0;
  local_a0 = 0;
  local_98 = 0;
  local_8c = 0;
  uStack_9c = uStack_a8;
  uStack_94 = uStack_a8;
  uStack_90 = uStack_a4;
  uStack_88 = uStack_a8;
  if (local_7c != 0) {
    if (cVar1 == '\n') {
      uVar8 = 0x10;
    }
    else {
      uVar8 = 4;
    }
    local_ac = (uint)CONCAT11(*(undefined1 *)((int)param_2 + 0x12),uVar8) << 8;
    FUN_0009d99a(&uStack_a8,local_7c + 4);
  }
  if (local_80 != 0) {
    if (cVar1 == '\n') {
      uVar8 = 0x10;
    }
    else {
      uVar8 = 4;
    }
    local_98._0_2_ = CONCAT11(uVar8,(undefined1)local_98);
    local_98 = (uint)CONCAT12(*(undefined1 *)((int)param_2 + 0x11),(undefined2)local_98);
    FUN_0009d99a(&uStack_94,local_80 + 4);
  }
  if ((cVar2 != '\0') &&
     (iVar11 = FUN_00095cb4(&local_98,&DAT_000d9264,(int)DAT_000d9266), iVar11 != 0)) {
    return 0;
  }
  if (((DAT_000d9278 != '\0') && (-1 < DAT_000d927a)) &&
     (iVar11 = FUN_00095cb4(&local_98,&DAT_000d9278,*(undefined1 *)((int)param_2 + 0x11)),
     iVar11 != 0)) {
    return 0;
  }
  if ((DAT_000d928c != '\0') &&
     (iVar11 = FUN_00095cb4(&local_ac,&DAT_000d928c,(int)DAT_000d928e), iVar11 != 0)) {
    return 0;
  }
  if (((DAT_000d92a0 != '\0') && (-1 < DAT_000d92a2)) &&
     (iVar11 = FUN_00095cb4(&local_ac,&DAT_000d92a0,*(undefined1 *)((int)param_2 + 0x12)),
     iVar11 != 0)) {
    return 0;
  }
  if (DAT_000d924c != 0) {
    if (local_74 == 0) {
      return 0;
    }
    if (DAT_000d924c != *(int *)(local_74 + 4)) {
      return 0;
    }
  }
  if (DAT_000d9230 != 0) {
    if (((((short)param_2[4] == 10) && (*(char *)((int)param_2 + 0x17) == '\a')) && (local_6c != 0))
       && (*(int *)(local_6c + 4) == -1)) {
      return 0;
    }
    if ((DAT_000d9238 < (DAT_000d9234 + 3U & 0xfffffffc) + *param_2) &&
       (iVar11 = FUN_00064474(), iVar11 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
    iVar11 = FUN_0009d99a(DAT_000d9230 + (DAT_000d9234 + 3U & 0xfffffffc),param_2,*param_2);
    *(undefined4 *)(iVar11 + 4) = 0x10019;
    iVar9 = *(int *)(DAT_000d923c + 0x1c) + 1;
    *(int *)(DAT_000d923c + 0x1c) = iVar9;
    *(int *)(iVar11 + 8) = iVar9;
    DAT_000d922c = 1;
    DAT_000d9234 = (iVar11 + *param_2) - DAT_000d9230;
    return 0;
  }
  if ((short)param_2[1] == 0x19) {
    FUN_0008a950("Deleted ");
  }
  uVar3 = (uint)*(byte *)((int)param_2 + 0x17);
  if (uVar3 != 1) {
    if (uVar3 < 0xc) {
      puVar7 = (&PTR_DAT_000a3efc)[uVar3];
    }
    else {
      puVar7 = (undefined *)FUN_00080724();
    }
    FUN_0008a950(&DAT_000a61a4,puVar7);
  }
  uVar3 = (uint)*(byte *)((int)param_2 + 0x11);
  if (local_80 == 0) {
    if (uVar3 != 0) {
      puVar7 = &DAT_000b3876;
      goto LAB_000648a6;
    }
    FUN_0008a950("default ");
  }
  else if (uVar3 == uVar12) {
    uVar3 = FUN_000632a4((char)param_2[4],local_80 + 4);
    puVar7 = &DAT_000a61a4;
LAB_000648a6:
    FUN_0008a950(puVar7,uVar3);
  }
  else {
    uVar4 = FUN_000632a4((char)param_2[4],local_80 + 4);
    FUN_0008a950("%s/%u ",uVar4,*(undefined1 *)((int)param_2 + 0x11));
  }
  uVar3 = (uint)*(byte *)((int)param_2 + 0x12);
  if (local_7c == 0) {
    if (uVar3 != 0) {
      pcVar5 = "from 0/%u ";
      goto LAB_000648c4;
    }
  }
  else if (uVar3 == uVar12) {
    uVar3 = FUN_000632a4((char)param_2[4],local_7c + 4);
    pcVar5 = "from %s ";
LAB_000648c4:
    FUN_0008a950(pcVar5,uVar3);
  }
  else {
    uVar4 = FUN_000632a4((char)param_2[4],local_7c + 4);
    FUN_0008a950("from %s/%u ",uVar4,*(undefined1 *)((int)param_2 + 0x12));
  }
  if ((local_70 != 0) && ((int)DAT_000d9252 != uVar12)) {
    uVar4 = FUN_000632a4((char)param_2[4],local_70 + 4);
    FUN_0008a950("via %s ",uVar4);
  }
  if (local_74 != 0) {
    uVar4 = FUN_00063e90(*(undefined4 *)(local_74 + 4));
    FUN_0008a950("dev %s ",uVar4);
  }
  if (((uVar10 != 0) && (uVar10 != 0xfe)) && (DAT_000d9228 == 0)) {
    uVar4 = FUN_000612e8(uVar10);
    FUN_0008a950("table %s ",uVar4);
  }
  if (((-1 < param_2[6] << 0x16) && (*(char *)((int)param_2 + 0x16) != '\0')) &&
     (DAT_000d9244 != 0xffffffff)) {
    uVar4 = FUN_00063e2c();
    FUN_0008a950("scope %s ",uVar4);
  }
  if ((local_68 != 0) && (uVar12 != 0)) {
    uVar4 = FUN_000632a4((char)param_2[4],local_68 + 4);
    FUN_0008a950(" src %s ",uVar4);
  }
  if (local_6c != 0) {
    FUN_0008a950(" metric %d ",*(undefined4 *)(local_6c + 4));
  }
  if (param_2[6] << 0x1f < 0) {
    FUN_0008a950("dead ");
  }
  if (param_2[6] << 0x1d < 0) {
    FUN_0008a950("onlink ");
  }
  if (param_2[6] << 0x1e < 0) {
    FUN_0008a950("pervasive ");
  }
  if (param_2[6] << 0x17 < 0) {
    FUN_0008a950("notify ");
  }
  if ((char)param_2[4] != '\n') goto LAB_00064876;
  iVar11 = local_54;
  if (local_54 != 0) {
    iVar11 = local_54 + 4;
  }
  if (param_2[6] << 0x16 < 0) {
    FUN_0008a950("%c    cache ",DAT_000da649);
LAB_000648e0:
    uVar10 = *(uint *)(iVar11 + 8);
    if (uVar10 != 0) {
      if (DAT_000d9bcc == 0) {
        iVar9 = FUN_000804c4("/proc/net/psched");
        if (iVar9 != 0) {
          iVar6 = FUN_0009cba0(iVar9,"%*08x%*08x%08x%08x",&local_b4,&local_b0);
          if ((iVar6 == 2) && (local_b4 == 1000000)) {
            DAT_000d9bcc = local_b0;
          }
          FUN_0009c61e(iVar9);
        }
        if (DAT_000d9bcc == 0) {
          DAT_000d9bcc = FUN_00084b14(2);
        }
      }
      FUN_0008a950(" expires %dsec",uVar10 / DAT_000d9bcc);
    }
  }
  else {
    if (iVar11 == 0) goto LAB_00064876;
    if (*(int *)(iVar11 + 8) != 0) goto LAB_000648e0;
  }
  if (*(int *)(iVar11 + 0xc) != 0) {
    FUN_0008a950(" error %d");
  }
LAB_00064876:
  if ((local_78 != 0) && (DAT_000d9248 == 0)) {
    uVar4 = FUN_00063e90(*(undefined4 *)(local_78 + 4));
    FUN_0008a950(" iif %s",uVar4);
  }
  thunk_FUN_0008f50c(10);
  return 0;
}
