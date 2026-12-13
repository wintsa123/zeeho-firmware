// 功能：功能未能确认；函数体调用了 FUN_00038ae8、FUN_000e6ef0。
// 名称：FUN_000398ac
// 地址：0x398ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000398ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_38 [44];

  iVar1 = FUN_00038ae8(param_1,param_2,auStack_38);
  if (iVar1 == 0) {
    FUN_000e6ef0(
                "AddressSanitizer can not describe address in more detail (wild memory access suspected).\n"
                );
    return 0;
  }
  FUN_000395ac(auStack_38);
  return iVar1;
}
