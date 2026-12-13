// 功能：功能未能确认；函数体调用了 FUN_00026fa0、FUN_0002c720。
// 名称：FUN_0002c744
// 地址：0x2c744
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c744(int *param_1,int param_2,int param_3)

{
  int iVar1;

  FUN_00026fa0();
  if (0 < param_2) {
    iVar1 = 0;
    do {
      if (*(char *)(*param_1 + 0x45) == '\0') {
        FUN_0002c720(param_1,iVar1,0,*(undefined4 *)(param_3 + iVar1 * 4),0);
      }
      iVar1 = iVar1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}
