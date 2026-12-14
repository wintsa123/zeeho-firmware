// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063ebc、FUN_0008a950、FUN_000632a4、FUN_0009ca14、thunk_FUN_0008f50c，使用字符串 "from"，并访问全局量 DAT_000b3853，根据条件分支处理。
// 名称：FUN_00063fb8
// 地址：0x63fb8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00063fb8(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  int local_68;
  int local_60;
  int local_5c;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;

  if ((short)param_2[1] != 0x20) {
    return 0;
  }
  if (*param_2 + -0x1c < 0) {
    return 0xffffffff;
  }
  FUN_00063ebc(auStack_74,0x18,param_2 + 7);
  uVar5 = 0x20;
  if ((char)param_2[4] != '\x02') {
    if ((char)param_2[4] == '\n') {
      uVar5 = 0x80;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  uVar3 = 0;
  if (local_5c != 0) {
    uVar3 = *(undefined4 *)(local_5c + 4);
  }
  FUN_0008a950(&DAT_000b3853,uVar3);
  FUN_0008a950("from ");
  uVar4 = (uint)*(byte *)((int)param_2 + 0x12);
  if (local_6c == 0) {
    if (uVar4 == 0) {
      FUN_0008a950(&LAB_000b2204);
    }
    else {
      FUN_0008a950(&DAT_000b3864,uVar4);
    }
  }
  else if (uVar4 == uVar5) {
    uVar3 = FUN_000632a4((char)param_2[4],local_6c + 4);
    FUN_0009ca14(uVar3,&DAT_000d9120);
  }
  else {
    uVar3 = FUN_000632a4((char)param_2[4],local_6c + 4);
    FUN_0008a950("%s/%u",uVar3,*(undefined1 *)((int)param_2 + 0x12));
  }
  thunk_FUN_0008f50c(0x20);
  uVar4 = (uint)*(byte *)((int)param_2 + 0x11);
  if (local_70 == 0) {
    if (uVar4 != 0) {
      pcVar1 = "to 0/%d ";
      goto LAB_000640a8;
    }
  }
  else if (uVar4 == uVar5) {
    uVar4 = FUN_000632a4((char)param_2[4],local_70 + 4);
    pcVar1 = "to %s ";
LAB_000640a8:
    FUN_0008a950(pcVar1,uVar4);
  }
  else {
    uVar3 = FUN_000632a4((char)param_2[4],local_70 + 4);
    FUN_0008a950("to %s/%u ",uVar3,*(undefined1 *)((int)param_2 + 0x11));
  }
  if (*(char *)((int)param_2 + 0x13) != '\0') {
    uVar3 = FUN_00061348();
    FUN_0008a950("tos %s ",uVar3);
  }
  if (local_4c != 0) {
    FUN_0008a950("fwmark %#x ",*(undefined4 *)(local_4c + 4));
  }
  if (local_68 != 0) {
    FUN_0008a950("iif %s ",local_68 + 4);
  }
  if (local_38 == 0) {
    uVar5 = (uint)*(byte *)(param_2 + 5);
    if (uVar5 == 0) goto LAB_000640be;
  }
  else {
    uVar5 = *(uint *)(local_38 + 4);
  }
  uVar3 = FUN_000612e8(uVar5);
  FUN_0008a950("lookup %s ",uVar3);
LAB_000640be:
  if ((local_3c != 0) && (*(int *)(local_3c + 4) != -1)) {
    FUN_0008a950("%s %d ","suppress_prefixlength");
  }
  if ((local_40 != 0) && (*(int *)(local_40 + 4) != -1)) {
    FUN_0008a950("%s %d ","suppress_ifgroup");
  }
  if (local_48 != 0) {
    uVar5 = *(uint *)(local_48 + 4);
    if (uVar5 >> 0x10 != 0) {
      uVar3 = FUN_000613a0();
      FUN_0008a950("realms %s/",uVar3);
    }
    uVar3 = FUN_000613a0(uVar5 & 0xffff);
    FUN_0008a950(&DAT_000a61a4,uVar3);
  }
  uVar5 = (uint)*(byte *)((int)param_2 + 0x17);
  if (uVar5 == 10) {
    if (local_60 == 0) {
      FUN_0008a950("masquerade");
    }
    else {
      uVar3 = FUN_000632a4((char)param_2[4],local_60 + 4);
      FUN_0008a950("map-to %s ",uVar3);
    }
  }
  else if (uVar5 != 1) {
    if (uVar5 < 0xc) {
      puVar2 = (&PTR_DAT_000a3efc)[uVar5];
    }
    else {
      puVar2 = (undefined *)FUN_00080724();
    }
    FUN_0009ca14(puVar2,&DAT_000d9120);
  }
  thunk_FUN_0008f50c(10);
  return 0;
}
