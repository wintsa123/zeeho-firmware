// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202f2e0，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789abcdefghi…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42031944
// 地址：0x42031944
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42031944(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_4202f2e0();
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = param_1[1];
    param_2 = iVar2 - param_2;
    if (param_2 < iVar2) {
      do {
        bVar1 = *(byte *)(*param_1 + param_2);
        *(char *)(*param_1 + param_2) =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789abcdefghijklmnopqrstuvwxyz"
             [(uint)bVar1 + ((bVar1 >> 1) / 0x1f) * -0x3e & 0xff];
        param_2 = param_2 + 1;
      } while (iVar2 != param_2);
    }
    uVar3 = 1;
  }
  return uVar3;
}
