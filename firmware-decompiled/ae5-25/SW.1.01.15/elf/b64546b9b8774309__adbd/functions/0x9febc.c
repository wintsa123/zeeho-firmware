// 功能：功能未能确认；函数体调用了 FUN_00021678、FUN_0002bf8a。
// 名称：FUN_0009febc
// 地址：0x9febc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0009febc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_c;

  if ((*(uint *)(param_2 + 0xc) & 8) == 0) {
    local_c = 5;
  }
  else {
    local_c = 0xffffffff;
  }
  uVar1 = FUN_00021678(param_2);
  uVar1 = FUN_0002bf8a(uVar1);
  FUN_00043696(param_1,uVar1,local_c,0);
  return;
}
