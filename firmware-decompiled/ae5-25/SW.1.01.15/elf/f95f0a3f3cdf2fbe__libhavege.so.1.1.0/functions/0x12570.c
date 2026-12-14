// 功能：实现 havege_tune：处理相关业务逻辑；调用 snprintf、FUN_00011f40、FUN_000121b4、FUN_000124f0，使用字符串 "gcc %d.%d.%d"，并访问全局量 DAT_00024d48，根据条件分支处理。
// 名称：havege_tune
// 地址：0x12570
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void havege_tune(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;

  snprintf((char *)(param_1 + 2),0x18,"gcc %d.%d.%d ",9,2,1);
  *(undefined1 *)((int)param_1 + 0x12) = 0x43;
  *(undefined1 *)((int)param_1 + 0x13) = 0x54;
  *(undefined1 *)(param_1 + 5) = 0x56;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  pcVar3 = *(char **)(param_2 + 0x24);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "/proc";
  }
  puVar6 = *(undefined **)(param_2 + 0x28);
  *param_1 = (int)pcVar3;
  if (puVar6 == (undefined *)0x0) {
    puVar6 = &DAT_00024d48;
  }
  iVar4 = *(int *)(param_2 + 8);
  param_1[1] = (int)puVar6;
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_2 + 0xc);
  }
  else {
    FUN_00011f40(param_1,2,0xffffffff,1,0x49,iVar4);
    iVar4 = *(int *)(param_2 + 0xc);
  }
  if (((iVar4 == 0) || (FUN_00011f40(param_1,2,0xffffffff,1,0x44,iVar4), *(int *)(param_2 + 8) == 0)
      ) || (*(int *)(param_2 + 0xc) == 0)) {
    FUN_000121b4(param_1);
    FUN_00011f40(param_1,1,0xffffffff,1,0x49,0x10);
    FUN_00011f40(param_1,1,0xffffffff,1,0x44,0x10);
  }
  if (param_1[0x5f] == 0) {
    if (param_1[0x69] < 0) {
      param_1[0x69] = 0;
    }
    param_1[0x5f] = 1;
    param_1[0x61] = param_1[0x61] | 1;
  }
  iVar4 = 10;
  FUN_000124f0(param_1 + 10,param_1[0x6a],0x40);
  iVar1 = param_1[0x60];
  param_1[0x5d] = 10;
  param_1[0x5e] = 10;
  if (0 < iVar1) {
    iVar7 = 0;
    piVar5 = param_1;
    do {
      while (piVar5[0xfc] != 1) {
LAB_00012632:
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 0xd;
        if (iVar7 == iVar1) goto LAB_00012666;
      }
      iVar2 = piVar5[0xfb];
      if ((iVar2 == 0x49) || (iVar2 == 0x54)) {
        if (iVar7 < iVar4) {
          param_1[0x5d] = iVar7;
          iVar4 = iVar7;
        }
        goto LAB_00012632;
      }
      if (iVar2 != 0x44) goto LAB_00012632;
      piVar5 = piVar5 + 0xd;
      if (iVar7 < param_1[0x5e]) {
        param_1[0x5e] = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar1);
  }
LAB_00012666:
  FUN_000124f0(param_1 + 0x1a,param_1[iVar4 * 0xd + 0xfa],0x20);
  FUN_000124f0(param_1 + 0x22,param_1[param_1[0x5e] * 0xd + 0xfa],0x20);
  return;
}
