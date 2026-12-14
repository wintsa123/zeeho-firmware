// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032a80、FUN_0002ed58，操作全局量 LAB_000328d0、LAB_00032972，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00032894
// 地址：0x32894
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00032894(undefined2 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = (int *)param_4;
joined_r0x000328a2:
  if ((piVar4 == (int *)0x0) || (piVar4[2] != 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_00032a80(param_1,param_2,param_4);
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
LAB_000328d0:
      if (bVar3 == 0x20) goto LAB_00032972;
      iVar2 = *(int *)(param_1 + 0x80);
      if (iVar2 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar1 = 1;
        *(undefined1 *)param_1 = 0x20;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        goto LAB_0003297a;
      }
      iVar1 = iVar2 + 1;
      *(int *)(param_1 + 0x80) = iVar1;
      *(undefined1 *)((int)param_1 + iVar2) = 0x20;
      *(undefined1 *)(param_1 + 0x82) = 0x20;
      if (iVar1 != 0xff) goto LAB_0003297a;
LAB_000328f0:
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,iVar1,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      break;
    default:
      goto switchD_000328b4_caseD_1c;
    case 0x22:
    case 0x23:
    case 0x24:
      bVar3 = *(byte *)(param_1 + 0x82);
      if ((bVar3 & 0xfd) != 0x28) goto LAB_000328d0;
LAB_00032972:
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 == 0xff) goto LAB_000328f0;
LAB_0003297a:
      iVar2 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar1) = 0x28;
    uVar5 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_00032a80(param_1,param_2,param_4,0);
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
      goto joined_r0x00032a7c;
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
joined_r0x00032a7c:
    if (iVar2 != 0) {
LAB_000329d0:
      FUN_0002ed58(param_1,param_2);
      iVar1 = *(int *)(param_1 + 0x80);
      goto LAB_000329dc;
    }
  }
  else {
    iVar1 = iVar2 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    if (*param_3 != 0) goto LAB_000329d0;
LAB_000329dc:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_000329e2;
    }
  }
  iVar2 = iVar1 + 1;
LAB_000329e2:
  *(int *)(param_1 + 0x80) = iVar2;
  *(undefined1 *)((int)param_1 + iVar1) = 0x29;
  *(undefined1 *)(param_1 + 0x82) = 0x29;
  FUN_00032a80(param_1,param_2,param_4,1);
  *(undefined4 *)(param_1 + 0x8a) = uVar5;
  return;
switchD_000328b4_caseD_1c:
  piVar4 = (int *)*piVar4;
  goto joined_r0x000328a2;
}
