// 功能：功能未能确认；函数体调用了 FUN_0001a580。
// 名称：GOMP_sections_next
// 地址：0x1eb28
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_sections_next(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 auStack_c [8];

  iVar1 = FUN_0001a580(&local_10,auStack_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10;
  }
  return uVar2;
}
