// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006dc12
// 地址：0x6dc12
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006dc12(int param_1)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    FUN_00020326(0x26,0x7b,0x43,"eng_list.c",0x12d);
    bVar2 = false;
  }
  else {
    FUN_000295ac(9,0x1e,"eng_list.c",0x131);
    iVar1 = FUN_0006d8f8(param_1);
    if (iVar1 == 0) {
      FUN_00020326(0x26,0x7b,0x6e,"eng_list.c",0x134);
    }
    bVar2 = iVar1 != 0;
    FUN_000295ac(10,0x1e,"eng_list.c",0x138);
  }
  return bVar2;
}
