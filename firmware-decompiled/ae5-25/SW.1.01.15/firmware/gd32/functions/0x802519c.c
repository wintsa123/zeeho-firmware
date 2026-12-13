// 功能：功能未能确认；函数体调用了 FUN_08024f78、FUN_0802028c。
// 名称：FUN_0802519c
// 地址：0x802519c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802519c(void)

{
  int iVar1;
  undefined1 auStack_7c [108];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c [2];

  iVar1 = FUN_08024f78(local_c);
  if (iVar1 != 0) {
    FUN_0802028c(auStack_7c,&DAT_20005584,0x6c);
    local_10 = 0xa5a5;
    local_e = FUN_08020034(auStack_7c,0x6e);
    FUN_08024eb0(local_c[0],auStack_7c,0x70);
  }
  return;
}
