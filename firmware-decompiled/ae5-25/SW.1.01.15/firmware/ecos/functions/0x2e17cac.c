// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e17c82，操作全局量 LAB_ram_02e17d32，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e17cac
// 地址：0x2e17cac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e17cac(byte *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  iVar6 = 0;
  do {
    while( true ) {
      if (param_2 < 1) {
        *param_3 = iVar4;
        *param_4 = iVar6;
        *param_5 = iVar3;
        *param_6 = iVar5;
        return 1;
      }
      bVar1 = *param_1;
      if ((bVar1 & 0xf8) != 0xf0) break;
      sVar2 = FUN_ram_02e17c82(param_1,4);
      if (sVar2 == 1) {
        iVar6 = iVar6 + 1;
        param_1 = param_1 + 4;
        param_2 = param_2 + -4;
      }
      else {
LAB_ram_02e17d32:
        iVar3 = iVar3 + 1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -1;
      }
    }
    if ((bVar1 & 0xf0) == 0xe0) {
      sVar2 = FUN_ram_02e17c82(param_1,3);
      if (sVar2 != 1) goto LAB_ram_02e17d32;
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 3;
      param_2 = param_2 + -3;
    }
    else if ((bVar1 & 0xe0) == 0xc0) {
      sVar2 = FUN_ram_02e17c82(param_1,2);
      if (sVar2 != 1) goto LAB_ram_02e17d32;
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 2;
      param_2 = param_2 + -2;
    }
    else {
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      if ((char)bVar1 < '\x01') {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
    }
  } while( true );
}
