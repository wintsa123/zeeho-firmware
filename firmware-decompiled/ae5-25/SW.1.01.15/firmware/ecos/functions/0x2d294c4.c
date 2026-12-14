// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddbd6c，使用字符串 "[CMA Wrapper] [%s:%d] ERROR! "，并访问全局量 LAB_ram_02d2950c，按多分支选择处理路径。
// 名称：FUN_ram_02d294c4
// 地址：0x2d294c4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d294c4(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  switch(param_2) {
  case 1:
    iVar3 = 0;
    do {
      if (*param_1 == *(int *)(unaff_gp + -0x2a68 + iVar3 * 4)) {
        return true;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x1c);
    break;
  default:
    FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","_CMA_Wrapper_CheckAnchorFromUbootBuf",0xfd);
    break;
  case 4:
    iVar3 = *param_1;
    uVar1 = 0xb;
    goto LAB_ram_02d2950c;
  case 6:
    iVar3 = *param_1;
    uVar1 = 10;
LAB_ram_02d2950c:
    iVar2 = FUN_ram_02ddbd6c(uVar1);
    return iVar2 == iVar3;
  case 7:
    return true;
  }
  return false;
}
