// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033e20、xmlBufIsEmpty、strcmp、xmlBufShrink、xmlBufCreate，使用字符串 "switching encoding : no input "，并访问全局量 LAB_00033f40，根据条件分支处理。
// 名称：FUN_00033ea4
// 地址：0x33ea4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00033ea4(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  char *pcVar4;
  int iVar5;

  if (param_3 == (undefined4 *)0x0 || param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *param_2;
  if (iVar2 == 0) {
    if (param_2[6] == 0) {
      FUN_00033e20(param_1,"switching encoding : no input\n",0,param_4,param_4);
      return 0xffffffff;
    }
  }
  else if (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0) {
    *(undefined4 **)(iVar2 + 0xc) = param_3;
    iVar2 = xmlBufIsEmpty(*(undefined4 *)(iVar2 + 0x10));
    if (iVar2 == 0) {
      __s1 = (char *)*param_3;
      if (__s1 == (char *)0x0) {
        pcVar4 = (char *)param_2[4];
      }
      else {
        iVar2 = strcmp(__s1,"UTF-16LE");
        pcVar4 = (char *)param_2[4];
        if (((iVar2 == 0) || (iVar2 = strcmp(__s1,"UTF-16"), iVar2 == 0)) && (*pcVar4 == -1)) {
          if (pcVar4[1] != -2) goto LAB_00033f40;
          pcVar4 = pcVar4 + 2;
          param_2[4] = (int)pcVar4;
        }
        iVar2 = strcmp(__s1,"UTF-16BE");
        if ((iVar2 == 0) && (*pcVar4 == -2)) {
          if (pcVar4[1] != -1) goto LAB_00033f40;
          pcVar4 = pcVar4 + 2;
          param_2[4] = (int)pcVar4;
        }
        iVar2 = strcmp(__s1,"UTF-8");
        if (((iVar2 == 0) && (*pcVar4 == -0x11)) && ((pcVar4[1] == -0x45 && (pcVar4[2] == -0x41))))
        {
          pcVar4 = pcVar4 + 3;
          param_2[4] = (int)pcVar4;
        }
      }
LAB_00033f40:
      iVar3 = param_2[3];
      xmlBufShrink(*(undefined4 *)(*param_2 + 0x10),(int)pcVar4 - iVar3);
      iVar5 = *param_2;
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + 0x10);
      uVar1 = xmlBufCreate();
      iVar2 = *param_2;
      *(undefined4 *)(iVar5 + 0x10) = uVar1;
      *(int *)(iVar2 + 0x20) = (int)pcVar4 - iVar3;
      iVar2 = xmlBufUse(*(undefined4 *)(iVar2 + 0x14));
      if (*(int *)(param_1 + 0x20) == 0) {
        iVar3 = xmlCharEncFirstLineInput(*param_2,param_4);
      }
      else {
        iVar3 = xmlCharEncInput(*param_2,1);
      }
      if (iVar3 < 0) {
        FUN_00033e20(param_1,"switching encoding: encoder error\n",0);
        return 0xffffffff;
      }
      iVar3 = xmlBufUse(*(undefined4 *)(*param_2 + 0x14));
      iVar5 = *param_2;
      *(int *)(iVar5 + 0x20) = (iVar2 + *(int *)(iVar5 + 0x20)) - iVar3;
      xmlBufResetInput(*(undefined4 *)(iVar5 + 0x10),param_2);
      return 0;
    }
  }
  else if (*(undefined4 **)(iVar2 + 0xc) != param_3) {
    xmlCharEncCloseFunc();
    *(undefined4 **)(*param_2 + 0xc) = param_3;
    return 0;
  }
  return 0;
}
