// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x12 处的操作。
// 名称：FUN_0001efe0
// 地址：0x1efe0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001efe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001eea8(param_1,4,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = **(int **)(param_1 + 0x40);
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 0xe) == '\0') {
        (**(code **)(iVar2 + 0x20))(*(int **)(param_1 + 0x40),1);
      }
      if (*(char *)(param_1 + 0x12) != '\x05') {
        *(undefined1 *)(param_1 + 0x12) = 1;
      }
    }
  }
  return iVar1;
}
