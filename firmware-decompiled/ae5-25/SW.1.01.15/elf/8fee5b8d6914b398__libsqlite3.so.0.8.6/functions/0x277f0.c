// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_000277f0
// 地址：0x277f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000277f0(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 != 0) {
    if ((*(ushort *)(iVar1 + 8) & 0x2460) == 0) {
      *(undefined2 *)(iVar1 + 8) = 1;
    }
    else {
      FUN_00026e98();
    }
  }
  if ((param_2 == 0xc0a) || ((param_2 & 0xfb) != 10)) {
    return;
  }
  FUN_0001dd58(param_1);
  return;
}
