// 功能：功能未能确认；函数体调用了 FUN_000ec004、FUN_000ec2e4。
// 名称：__sanitizer_get_module_and_offset_for_pc
// 地址：0xe8d78
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
__sanitizer_get_module_and_offset_for_pc
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;

  local_1c = 0;
  uVar1 = FUN_000ec004();
  iVar2 = FUN_000ec2e4(uVar1,param_1,&local_1c,param_4);
  uVar1 = 0;
  if (iVar2 != 0) {
    if (param_2 != 0 && param_3 != 0) {
      FUN_000e2d38(param_2,local_1c,param_3);
      *(undefined1 *)(param_2 + param_3 + -1) = 0;
      return 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
