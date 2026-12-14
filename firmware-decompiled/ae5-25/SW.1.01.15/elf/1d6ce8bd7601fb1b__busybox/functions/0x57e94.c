// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053b6c、FUN_00057df0、FUN_0005523c、FUN_0001ac50、FUN_00055ef8，操作全局量 LAB_0005801e、LAB_00057f02，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00057e94
// 地址：0x57e94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_00057e94(int *param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;

  if (param_1 == (int *)0x0) {
    uVar5 = 0;
LAB_0005801e:
    uVar6 = 0;
    goto LAB_00057f02;
  }
  FUN_00053b6c();
  iVar2 = DAT_000d9ac8;
  puVar1 = DAT_000d9a5c;
  switch(*param_1) {
  case 0:
    pcVar4 = FUN_00052fe0 + 1;
    goto LAB_00057ecc;
  case 1:
    pcVar4 = FUN_00058060 + 1;
    goto LAB_00057ecc;
  case 2:
    iVar3 = param_1[1];
    *(int *)(DAT_000d9ac8 + 0x148) = iVar3;
    *(int *)(puVar1 + 0x10) = iVar3;
    if (DAT_000d9b3c != 0) {
      *(int *)(iVar2 + 0x148) = iVar3 - (DAT_000d9b3c + -1);
    }
    FUN_00057df0(param_1[3]);
    FUN_0005523c(param_1[3]);
    uVar5 = FUN_0001ac50(param_1[3]);
    if (uVar5 == 0) {
      uVar5 = FUN_00057e94(param_1[2],param_2 & 2);
    }
    uVar6 = 0;
    if (param_1[3] != 0) {
      FUN_00055ef8(0);
      goto LAB_00057efa;
    }
    break;
  case 3:
  case 4:
    pcVar4 = FUN_00058d7c + 1;
LAB_00057ecc:
    uVar6 = 0;
    if (DAT_000d9a5c[0x3d] != '\0') {
      if ((param_2 & 2) == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = 0;
      }
    }
LAB_00057ee2:
    uVar5 = (*pcVar4)(param_1,param_2);
    break;
  case 5:
  case 6:
  case 7:
    uVar6 = *param_1 - 5;
    uVar5 = FUN_00057e94(param_1[1],((uVar6 >> 1) - 1 | param_2) & 2);
    if (((uVar5 == 0) == uVar6) || (DAT_000d9b38 != 0)) goto LAB_0005801e;
LAB_00057f9c:
    param_1 = (int *)param_1[2];
    goto LAB_00057f9e;
  case 8:
    uVar5 = FUN_00057e94(param_1[1],2);
    if (DAT_000d9b38 != 0) goto LAB_0005801e;
    if (uVar5 == 0) goto LAB_00057f9c;
    param_1 = (int *)param_1[3];
    if (param_1 == (int *)0x0) {
      uVar5 = 0;
      uVar6 = DAT_000d9b38;
      break;
    }
LAB_00057f9e:
    pcVar4 = FUN_00057e94 + 1;
    uVar6 = DAT_000d9b38;
    goto LAB_00057ee2;
  case 9:
  case 10:
    pcVar4 = (code *)&UNK_00058165;
    goto LAB_00057ec6;
  case 0xb:
    pcVar4 = (code *)&UNK_00058975;
    goto LAB_00057ec6;
  case 0xc:
    pcVar4 = FUN_00058870 + 1;
LAB_00057ec6:
    uVar6 = 0;
    goto LAB_00057ee2;
  default:
    iVar2 = FUN_00057e94(param_1[1],2);
    uVar5 = (uint)(iVar2 == 0);
LAB_00057efa:
    uVar6 = 0;
    break;
  case 0xe:
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    iVar2 = FUN_00053cfc(0,param_1);
    iVar3 = FUN_000976be(iVar2 + 4);
    DAT_000d9b98 = iVar3 + 4;
    DAT_000d9b9c = iVar2 + 4 + iVar3;
    FUN_00053bf4(param_1);
    iVar2 = FUN_000551c0(param_1[2],1);
    if (*(int *)(iVar2 + 8) == 1) {
      FUN_00095586(*(undefined4 *)(iVar2 + 4));
    }
    uVar5 = 0;
    *(int *)(iVar2 + 4) = iVar3;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    FUN_0005551c();
    uVar6 = 0;
  }
  *DAT_000d9a5c = (char)uVar5;
LAB_00057f02:
  FUN_00053b6c();
  if ((uVar6 & uVar5) != 0 || (param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0005546c(4);
  }
  return *DAT_000d9a5c;
}
