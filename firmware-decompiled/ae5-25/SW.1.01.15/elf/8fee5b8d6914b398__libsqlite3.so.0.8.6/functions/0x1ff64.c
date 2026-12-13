// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0xb 处的操作。
// 名称：FUN_0001ff64
// 地址：0x1ff64
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ff64(int *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int local_14 [2];

  iVar2 = FUN_0001d650(*(undefined4 *)(*param_1 + 0x1c),0,0,local_14);
  *param_2 = iVar2;
  if (local_14[0] == 0) {
    return 7;
  }
  uVar1 = *(undefined2 *)(*(int *)(*param_1 + 0x1c) + 6);
  *(undefined1 *)(iVar2 + 0xb) = 0;
  *(undefined2 *)(iVar2 + 8) = uVar1;
  return 0;
}
