// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ce78、FUN_00019cec、FUN_00050674、FUN_00050744、thunk_FUN_00050744，使用字符串 "Unsupported SASL authentication mechanism"，并访问全局量 LAB_00022358，按多分支选择处理路径。
// 名称：FUN_000222a4
// 地址：0x222a4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000222a4(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  iVar4 = *(int *)(param_2 + 0x590);
  iVar5 = *(int *)(param_2 + 0xc);
  if (iVar4 == 0) {
    iVar4 = *(int *)*param_1;
  }
  uVar3 = *(undefined4 *)(param_2 + 0x5ac);
  FUN_0001ce78(param_2,0,&local_4c,auStack_48,&local_44);
  FUN_00019cec(auStack_34);
  FUN_00019cec(auStack_40);
  *param_4 = 1;
  iVar1 = param_1[1];
  if (iVar1 == 0x11) {
    iVar4 = *(int *)(*param_1 + 0x1c);
    *param_4 = 2;
    param_1[1] = 0;
    if (iVar4 == param_3) {
      return 0;
    }
    return 0x43;
  }
  if (((iVar1 - 0xeU & 0xfffffffd) != 0) && (*(int *)(*param_1 + 0x18) != param_3)) {
LAB_00022358:
    *param_4 = 2;
    param_1[1] = 0;
    return 0x43;
  }
  switch(iVar1) {
  case 0:
    *param_4 = 2;
    return iVar1;
  case 1:
    iVar1 = 0x11;
    iVar2 = FUN_00050674(*(undefined4 *)(iVar5 + 0xe8),*(undefined4 *)(iVar5 + 0xdc),
                         *(undefined4 *)(iVar5 + 0xe0),auStack_40);
    break;
  case 2:
    iVar2 = FUN_00050744(*(undefined4 *)(iVar5 + 0xdc),auStack_40);
    iVar1 = 3;
    break;
  case 3:
    iVar2 = FUN_00050744(*(undefined4 *)(iVar5 + 0xe0),auStack_40);
    iVar1 = 0x11;
    break;
  case 4:
    iVar2 = thunk_FUN_00050744(*(undefined4 *)(iVar5 + 0xdc),auStack_40);
    iVar1 = 0x11;
    break;
  case 5:
    iVar2 = FUN_00021d00(param_1,param_2,auStack_34);
    if (iVar2 != 0) goto LAB_0002242e;
    iVar1 = 0x11;
    iVar2 = FUN_00050764(auStack_34,*(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xe0),
                         auStack_40);
    break;
  case 6:
    iVar2 = FUN_00021d00(param_1,param_2,auStack_34);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_00050ddc(param_2,auStack_34,*(undefined4 *)(iVar5 + 0xdc),
                             *(undefined4 *)(iVar5 + 0xe0),iVar4,auStack_40), iVar2 != 0))
    goto LAB_0002242e;
    if (-1 < (int)((uint)*(ushort *)(*param_1 + 0x22) << 0x1f)) goto LAB_0002245e;
    iVar1 = 7;
    FUN_00019cf8(auStack_34);
    goto LAB_000223b0;
  case 7:
LAB_0002245e:
    iVar1 = 0x11;
    FUN_00019cf8(auStack_34);
    goto LAB_000223b0;
  case 8:
    iVar1 = 9;
    iVar2 = FUN_00051874(param_2,*(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xe0),iVar4,
                         local_4c,iVar5 + 0x1ec,auStack_40);
    break;
  case 9:
    iVar2 = FUN_00021d00(param_1,param_2,auStack_34);
    if (iVar2 == 0) {
      iVar2 = FUN_0005173c(param_2,auStack_34,iVar5 + 0x1ec);
      if (iVar2 == 0) {
        iVar1 = 0x11;
        iVar2 = FUN_00051904(param_2,*(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xe0),
                             iVar5 + 0x1ec,auStack_40);
        break;
      }
    }
LAB_0002242e:
    FUN_00019cf8(auStack_34);
    goto LAB_00022406;
  default:
    FUN_00020dc4(param_2,"Unsupported SASL authentication mechanism");
    FUN_00019cf8(auStack_34);
    iVar2 = 1;
    goto LAB_00022520;
  case 0xd:
    if ((short)param_1[4] == 0x100) {
      iVar1 = 0xe;
      iVar2 = FUN_00051d2c(*(undefined4 *)(iVar5 + 0xdc),local_4c,local_44,uVar3,auStack_40);
    }
    else {
      iVar1 = 0x11;
      iVar2 = FUN_00051d8c(*(undefined4 *)(iVar5 + 0xdc),uVar3,auStack_40);
    }
    break;
  case 0xe:
    if (*(int *)(*param_1 + 0x1c) == param_3) {
      *param_4 = 2;
      param_1[1] = 0;
      return 0;
    }
    if (*(int *)(*param_1 + 0x18) != param_3) goto LAB_00022358;
    iVar1 = 0x11;
    FUN_00019d10(auStack_40,&DAT_00061b2c,1,0);
    FUN_00019cf8(auStack_34);
    goto LAB_000223b0;
  case 0x10:
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) ^ *(ushort *)(param_1 + 4);
    iVar4 = FUN_00021ef8(param_1,param_2,(*(byte *)((int)param_1 + 0x12) & 7) >> 2,param_4);
    return iVar4;
  }
  FUN_00019cf8(auStack_34);
  if (iVar2 == 0) {
LAB_000223b0:
    iVar2 = FUN_00021c74(*param_1,auStack_40);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*param_1 + 8))(param_2,param_1[2],auStack_40);
    }
  }
  else {
LAB_00022406:
    if (iVar2 == 0x3d) {
      iVar1 = 0x10;
      iVar2 = (**(code **)(*param_1 + 0xc))(param_2,param_1[2]);
    }
    else {
LAB_00022520:
      iVar1 = 0;
      *param_4 = 2;
    }
  }
  FUN_00019cf8(auStack_40);
  param_1[1] = iVar1;
  return iVar2;
}
