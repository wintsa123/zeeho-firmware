// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x8c) 分派处理分支。
// 名称：FUN_00061364
// 地址：0x61364
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00061364(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  switch(*(undefined4 *)(param_1 + 0x8c)) {
  case 0:
    *param_2 = *param_2 - *(int *)(param_1 + 0xcc);
    return 0;
  case 1:
    iVar1 = FUN_0005d250(param_1 + 0xc4);
    *param_2 = *param_2 - iVar1;
    *(undefined4 *)(param_1 + 0xdc) = 1;
    return 0;
  case 2:
    FUN_0005d91c(param_1 + 0xc4,param_1 + 0x90,param_2,*(undefined4 *)(param_1 + 0x8c),param_4);
    return 0;
  case 6:
  case 7:
  case 10:
    FUN_00060bd0(param_1 + 0xc4);
  }
  return 0;
}
