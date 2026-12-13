// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_000300cc
// 地址：0x300cc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000300cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [96];

  FUN_0002ff50(auStack_74);
  if (param_3 != 0) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + 1;
      FUN_0002ff8c(auStack_74,iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  FUN_0003001c(param_1,auStack_74);
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}
