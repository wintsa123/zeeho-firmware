// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0001a568
// 地址：0x1a568
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001a568(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    if (param_2 != -1) {
      do {
        iVar1 = FUN_0001a568(*(undefined4 *)(param_1 + 0xc),param_2 + -1);
        if (iVar1 != 0) {
          return iVar1;
        }
        param_1 = *(int *)(param_1 + 0x10);
        if (param_1 == 0) {
          return 0;
        }
        bVar2 = param_2 != 0;
        param_2 = param_2 + -1;
      } while (bVar2);
    }
    iVar1 = 0x12;
  }
  return iVar1;
}
