// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d0dc、FUN_4201f4a8、FUN_4201f390、FUN_4202c04c、FUN_4201f40c，使用字符串 "You can\'t recurse into an empty array or off…"，并访问全局量 DAT_42048e38，按多分支选择处理路径。
// 名称：FUN_4201f80c
// 地址：0x4201f80c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f80c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_4202d0dc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  switch(iVar1) {
  case 0x61:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_4201f4a8(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_42048e38;
      return;
    }
    FUN_4201f390(param_2,param_1);
    *(undefined **)(param_2 + 0x14) = &DAT_42048e20;
    return;
  default:
    if (iVar1 == 0) {
      FUN_4202c04c("You can\'t recurse into an empty array or off the end of a message body\n");
    }
    break;
  case 0x65:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_4201f40c(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_42048e68;
      return;
    }
    FUN_4201f3d4(param_2,param_1);
    *(undefined **)(param_2 + 0x14) = &DAT_42048e80;
    return;
  case 0x72:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_4201f40c(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_42048e50;
      return;
    }
    FUN_4201f3d4(param_2,param_1);
    *(undefined **)(param_2 + 0x14) = &DAT_42048e98;
    return;
  case 0x76:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_4201f44c(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_42048eb0;
      return;
    }
  }
  (*pcRam0000000c)(param_2,param_1);
  *(undefined4 *)(param_2 + 0x14) = 0;
  return;
}
