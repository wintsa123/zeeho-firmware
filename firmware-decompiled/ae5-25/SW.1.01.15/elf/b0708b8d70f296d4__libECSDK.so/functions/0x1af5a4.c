// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_001af5a4
// 地址：0x1af5a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af5a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  do {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        return;
      }
    } while (*(int *)(param_1 + 4) == 0);
    FUN_001af4ec(param_1,*(int *)(param_1 + 4),param_2,*(int *)(param_1 + 0xc),param_4);
  } while( true );
}
