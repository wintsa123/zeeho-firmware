// 功能：功能未能确认；函数体调用了 FUN_0004703c、FUN_000463e0。
// 名称：FUN_00047acc
// 地址：0x47acc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047acc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 0x42);
  if (bVar1 == 0) {
    return 4;
  }
  if (2 < bVar1) {
    if (bVar1 == 4) {
      iVar2 = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar2 = FUN_0004703c();
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_000463e0(param_1,param_2,param_3,param_4,0);
  return iVar2;
}
