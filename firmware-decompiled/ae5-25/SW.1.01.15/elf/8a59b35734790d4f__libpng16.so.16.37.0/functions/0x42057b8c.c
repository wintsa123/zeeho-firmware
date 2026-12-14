// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning，使用字符串 "3456789"，并访问全局量 LAB_42057ba0，根据条件分支处理。
// 名称：FUN_42057b8c
// 地址：0x42057b8c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057b8c(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char acStack_d8 [192];

  uVar2 = 0;
  do {
    cVar1 = *param_3;
    if (cVar1 == '\0') break;
    pcVar6 = param_3;
    if (param_2 == 0 || cVar1 != '@') {
LAB_42057ba0:
      param_3 = pcVar6 + 1;
      acStack_d8[uVar2] = cVar1;
      uVar2 = uVar2 + 1;
    }
    else {
      cVar1 = param_3[1];
      if (cVar1 == '\0') {
        cVar1 = '@';
        goto LAB_42057ba0;
      }
      pcVar6 = param_3 + 1;
      if (cVar1 == '1') {
        iVar7 = 0x20;
        iVar4 = param_2;
      }
      else {
        iVar4 = 0;
        cVar3 = '2';
        pcVar5 = "3456789";
        while (iVar4 = iVar4 + 1, cVar3 != '\0' && cVar1 != cVar3) {
          cVar3 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        }
        if (7 < iVar4) goto LAB_42057ba0;
        iVar7 = iVar4 * 0x20 + 0x20;
        iVar4 = iVar4 * 0x20 + param_2;
      }
      pcVar6 = (char *)(iVar4 - 1);
      pcVar5 = acStack_d8 + uVar2;
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '\0' || (char *)(iVar7 + param_2) <= pcVar6) break;
        uVar2 = uVar2 + 1;
        *pcVar5 = *pcVar6;
        pcVar5 = pcVar5 + 1;
      } while (uVar2 != 0xbf);
      param_3 = param_3 + 2;
    }
  } while (uVar2 < 0xbf);
  acStack_d8[uVar2] = '\0';
  png_warning();
  return;
}
