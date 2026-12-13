// 功能：功能未能确认；函数体调用了 FUN_005647a0、FUN_005647c0。
// 名称：hash_table_state_required_bytes
// 地址：0x56802e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 hash_table_state_required_bytes(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = FUN_005647a0(param_1,0x10,&local_c);
  if (iVar1 == 0) {
    iVar1 = FUN_005647c0(local_c,0x30,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
