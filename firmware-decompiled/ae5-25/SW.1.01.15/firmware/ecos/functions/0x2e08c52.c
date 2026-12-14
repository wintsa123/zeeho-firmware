// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d7f4dc、FUN_ram_02d10d20、FUN_ram_02e6869e，使用字符串 "3CT_OGG_GetPlaybackTime: %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e08c52
// 地址：0x2e08c52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e08c52(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int unaff_gp;
  longlong lVar3;

  lVar3 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if ((lVar3 == -1) || ((*(uint *)(param_1 + 0x4c) & 0x8000) != 0)) {
    return 0x12;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)lVar3 >> 0x20),lVar3);
  iVar1 = FUN_ram_02d10d20(lVar3,90000,0);
  if (param_3 < 3) {
    *param_2 = iVar1;
    *(int *)(param_1 + 600) = iVar1;
    if (*(int *)(unaff_gp + -0x1defc) != 999) {
      return 0;
    }
    pcVar2 = "3CT_OGG_GetPlaybackTime: %d \n";
  }
  else {
    if (*(char *)(param_1 + 0x254) == '\0') {
      if (*(int *)(param_1 + 600) != 0) {
        *param_2 = *(int *)(param_1 + 600);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x254) = 0;
      *param_2 = iVar1;
      *(int *)(param_1 + 600) = iVar1;
    }
    if (*(int *)(unaff_gp + -0x1defc) != 999) {
      return 0;
    }
    pcVar2 = "2CT_OGG_GetPlaybackTime: %d \n";
  }
  FUN_ram_02e6869e(pcVar2,*param_2);
  return 0;
}
