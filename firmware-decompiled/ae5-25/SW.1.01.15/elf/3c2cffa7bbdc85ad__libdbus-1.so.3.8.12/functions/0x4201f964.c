// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d0dc、FUN_4202cd84、FUN_4201f64c、FUN_4202d01c、FUN_4201f80c，操作全局量 LAB_4201f99a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4201f964
// 地址：0x4201f964
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f964(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [8];
  int local_24;
  undefined4 local_1c;

  switch(param_2) {
  case 0x61:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = FUN_4202d0dc(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 1);
      FUN_4202cd84(uVar3,uVar2,*param_1,param_1 + 0x10);
    }
    FUN_4201f64c(**(undefined4 **)(param_1 + 4),param_1 + 8);
    return;
  default:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_4202d01c(*(undefined4 *)(param_1 + 0xc),param_2,*param_1,param_1 + 0x10);
    }
    break;
  case 0x65:
  case 0x72:
  case 0x76:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0 || param_2 != 0x76) {
      FUN_4201f80c(param_1,auStack_2c);
      do {
        iVar1 = FUN_4201f940(auStack_2c);
      } while (iVar1 != 0);
      if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
        *(undefined4 *)(param_1 + 0x10) = local_1c;
      }
      if (param_2 != 0x76) goto LAB_4201f99a;
    }
  }
  local_24 = *(int *)(param_1 + 8) + 1;
LAB_4201f99a:
  *(int *)(param_1 + 8) = local_24;
  return;
}
