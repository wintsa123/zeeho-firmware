// 功能：功能未能确认；函数体调用了 FUN_00020928、FUN_00020448。
// 名称：FUN_000234d0
// 地址：0x234d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000234d0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c [2];

  uVar1 = FUN_00020928(param_1,&local_10,0);
  iVar2 = FUN_00020448(uVar1,local_c);
  if ((iVar2 != 0) && (local_10 = 0xffffffff, DAT_000c2a84 != 0)) {
    FUN_00023d54("Waiting on the process failed (errno %d).\n",local_c[0]);
    local_10 = 0xffffffff;
  }
  return local_10;
}
