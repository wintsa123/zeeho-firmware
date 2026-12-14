// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f8d00、FUN_000f4fd8，操作全局量 LAB_000f8b50、LAB_000f8bf2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000f8b14
// 地址：0xf8b14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f8b14(undefined2 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = (int *)param_4;
joined_r0x000f8b22:
  if ((piVar4 == (int *)0x0) || (piVar4[2] != 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_000f8d00(param_1,param_2,param_4);
    iVar2 = *(int *)(param_1 + 0x80);
  }
  else {
    switch(*(undefined4 *)piVar4[1]) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x21:
    case 0x25:
    case 0x26:
    case 0x2b:
      bVar3 = *(byte *)(param_1 + 0x82);
LAB_000f8b50:
      if (bVar3 == 0x20) goto LAB_000f8bf2;
      iVar2 = *(int *)(param_1 + 0x80);
      if (iVar2 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar1 = 1;
        *(undefined1 *)param_1 = 0x20;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        goto LAB_000f8bfa;
      }
      iVar1 = iVar2 + 1;
      *(int *)(param_1 + 0x80) = iVar1;
      *(undefined1 *)((int)param_1 + iVar2) = 0x20;
      *(undefined1 *)(param_1 + 0x82) = 0x20;
      if (iVar1 != 0xff) goto LAB_000f8bfa;
LAB_000f8b70:
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,iVar1,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      break;
    default:
      goto switchD_000f8b34_caseD_1c;
    case 0x22:
    case 0x23:
    case 0x24:
      bVar3 = *(byte *)(param_1 + 0x82);
      if ((bVar3 & 0xfd) != 0x28) goto LAB_000f8b50;
LAB_000f8bf2:
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 == 0xff) goto LAB_000f8b70;
LAB_000f8bfa:
      iVar2 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar1) = 0x28;
    uVar5 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_000f8d00(param_1,param_2,param_4,0);
    iVar1 = *(int *)(param_1 + 0x80);
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(undefined1 *)(param_1 + 0x82) = 0x28;
      iVar1 = 2;
      *param_1 = 0x2829;
      iVar2 = *param_3;
      *(undefined4 *)(param_1 + 0x80) = 2;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto joined_r0x000f8cfc;
    }
    iVar2 = iVar1 + 1;
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar1) = 0x29;
    *(undefined1 *)(param_1 + 0x82) = 0x29;
  }
  if (iVar2 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    *(undefined1 *)param_1 = 0x28;
    iVar1 = 1;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    iVar2 = *param_3;
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
joined_r0x000f8cfc:
    if (iVar2 != 0) {
LAB_000f8c50:
      FUN_000f4fd8(param_1,param_2);
      iVar1 = *(int *)(param_1 + 0x80);
      goto LAB_000f8c5c;
    }
  }
  else {
    iVar1 = iVar2 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    if (*param_3 != 0) goto LAB_000f8c50;
LAB_000f8c5c:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_000f8c62;
    }
  }
  iVar2 = iVar1 + 1;
LAB_000f8c62:
  *(int *)(param_1 + 0x80) = iVar2;
  *(undefined1 *)((int)param_1 + iVar1) = 0x29;
  *(undefined1 *)(param_1 + 0x82) = 0x29;
  FUN_000f8d00(param_1,param_2,param_4,1);
  *(undefined4 *)(param_1 + 0x8a) = uVar5;
  return;
switchD_000f8b34_caseD_1c:
  piVar4 = (int *)*piVar4;
  goto joined_r0x000f8b22;
}
