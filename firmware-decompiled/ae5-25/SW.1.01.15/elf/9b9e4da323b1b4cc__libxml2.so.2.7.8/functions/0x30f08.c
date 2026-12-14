// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030eb0、strcmp、xmlBufferShrink、xmlBufferCreate、xmlCharEncFirstLineInt，使用字符串 "switching encoding : no input "，并访问全局量 LAB_00031006，根据条件分支处理。
// 名称：FUN_00030f08
// 地址：0x30f08
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00030f08(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  if ((param_3 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) {
LAB_00031006:
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = *param_2;
    if (iVar2 == 0) {
      if (param_2[6] == 0) {
        pcVar5 = "switching encoding : no input\n";
        uVar1 = 0;
LAB_00031002:
        FUN_00030eb0(param_1,pcVar5,0,uVar1,param_4);
        goto LAB_00031006;
      }
    }
    else if (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0) {
      iVar7 = *(int *)(iVar2 + 0x10);
      *(undefined4 **)(iVar2 + 0xc) = param_3;
      if ((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) {
        pcVar5 = (char *)*param_3;
        uVar8 = param_4;
        if (pcVar5 != (char *)0x0) {
          iVar2 = strcmp(pcVar5,"UTF-16LE");
          if ((((iVar2 == 0) || (iVar2 = strcmp(pcVar5,"UTF-16"), iVar2 == 0)) &&
              (pcVar3 = (char *)param_2[4], *pcVar3 == -1)) && (pcVar3[1] == -2)) {
            param_2[4] = (int)(pcVar3 + 2);
          }
          iVar2 = strcmp(pcVar5,"UTF-16BE");
          if (((iVar2 == 0) && (pcVar3 = (char *)param_2[4], *pcVar3 == -2)) && (pcVar3[1] == -1)) {
            param_2[4] = (int)(pcVar3 + 2);
          }
          iVar2 = strcmp(pcVar5,"UTF-8");
          if (((iVar2 == 0) && (pcVar5 = (char *)param_2[4], *pcVar5 == -0x11)) &&
             ((pcVar5[1] == -0x45 && (pcVar5[2] == -0x41)))) {
            param_2[4] = (int)(pcVar5 + 3);
          }
        }
        iVar4 = param_2[3];
        iVar2 = param_2[4];
        xmlBufferShrink(iVar7,iVar2 - iVar4);
        iVar6 = *param_2;
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar6 + 0x10);
        uVar1 = xmlBufferCreate();
        iVar7 = *(int *)(param_1 + 0x20);
        *(undefined4 *)(iVar6 + 0x10) = uVar1;
        iVar6 = *param_2;
        *(int *)(iVar6 + 0x20) = iVar2 - iVar4;
        iVar2 = *(int *)(*(int *)(iVar6 + 0x14) + 4);
        if (iVar7 == 0) {
          iVar7 = xmlCharEncFirstLineInt
                            (*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),
                             *(int *)(iVar6 + 0x14),param_4);
          uVar1 = extraout_r3_00;
        }
        else {
          iVar7 = xmlCharEncInFunc(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
          uVar1 = extraout_r3;
        }
        if (iVar7 < 0) {
          pcVar5 = "switching encoding: encoder error\n";
          param_4 = uVar8;
          goto LAB_00031002;
        }
        iVar7 = *param_2;
        *(int *)(iVar7 + 0x20) =
             (iVar2 + *(int *)(iVar7 + 0x20)) - *(int *)(*(int *)(iVar7 + 0x14) + 4);
        iVar4 = **(int **)(iVar7 + 0x10);
        iVar2 = (*(int **)(iVar7 + 0x10))[1];
        param_2[3] = iVar4;
        param_2[4] = iVar4;
        param_2[5] = iVar4 + iVar2;
      }
    }
    else if (*(undefined4 **)(iVar2 + 0xc) != param_3) {
      xmlCharEncCloseFunc();
      *(undefined4 **)(*param_2 + 0xc) = param_3;
    }
    uVar1 = 0;
  }
  return uVar1;
}
