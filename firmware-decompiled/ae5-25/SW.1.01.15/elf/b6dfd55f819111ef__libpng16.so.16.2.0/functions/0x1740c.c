// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning，使用字符串 "123456789"，并访问全局量 LAB_00017442，根据条件分支处理。
// 名称：FUN_0001740c
// 地址：0x1740c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001740c(undefined4 param_1,int param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char local_d8 [196];

  uVar4 = 0;
  do {
    uVar3 = uVar4;
    if (*param_3 == '\0') break;
    if (((param_2 == 0) || (*param_3 != '@')) || (param_3[1] == '\0')) {
LAB_00017442:
      pcVar1 = param_3 + 1;
      uVar3 = uVar4 + 1;
      local_d8[uVar4] = *param_3;
    }
    else {
      iVar2 = 0;
      pcVar1 = "123456789";
      while( true ) {
        if ((param_3[1] == *pcVar1) || (*pcVar1 == '\0')) break;
        iVar2 = iVar2 + 1;
        pcVar1 = pcVar1 + 1;
      }
      if (7 < iVar2) {
        param_3 = param_3 + 1;
        goto LAB_00017442;
      }
      pcVar1 = (char *)(iVar2 * 0x20 + -1 + param_2);
      do {
        pcVar1 = pcVar1 + 1;
        uVar3 = uVar4;
        if ((*pcVar1 == '\0') || ((char *)(iVar2 * 0x20 + 0x20 + param_2) <= pcVar1)) break;
        uVar3 = uVar4 + 1;
        bVar5 = uVar4 != 0xbe;
        local_d8[uVar4] = *pcVar1;
        uVar4 = uVar3;
      } while (bVar5);
      pcVar1 = param_3 + 2;
    }
    param_3 = pcVar1;
    uVar4 = uVar3;
  } while (uVar3 < 0xbf);
  local_d8[uVar3] = '\0';
  png_warning(param_1,local_d8);
  return;
}
