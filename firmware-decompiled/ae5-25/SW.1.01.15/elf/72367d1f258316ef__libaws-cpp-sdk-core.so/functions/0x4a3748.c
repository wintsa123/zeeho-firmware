// 功能：功能未能确认；函数体调用了 FUN_004a3554、FUN_004fbab4。
// 名称：s2n_connection_get_delay
// 地址：0x4a3748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 s2n_connection_get_delay(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 local_10;

  local_10 = 0;
  uVar1 = FUN_004a3554(param_1,&local_10);
  iVar2 = FUN_004fbab4(uVar1);
  if (iVar2 == 0) {
    local_10 = 0xff;
  }
  return local_10;
}
