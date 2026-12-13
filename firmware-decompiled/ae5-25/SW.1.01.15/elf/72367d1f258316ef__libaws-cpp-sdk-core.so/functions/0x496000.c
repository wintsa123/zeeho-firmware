// 功能：功能未能确认；函数体调用了 FUN_004f789c、FUN_004f3dc8。
// 名称：s2n_config_new_minimal
// 地址：0x496000
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_new_minimal(void)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1c = 0;
  local_c = 0;
  iVar1 = FUN_004f789c(&local_1c,0x100);
  if (iVar1 < 0) {
    local_c = 0;
  }
  else {
    iVar1 = FUN_004f3dc8(&local_1c);
    if (iVar1 < 0) {
      local_c = 0;
    }
    else {
      local_c = local_1c;
      iVar1 = FUN_00495430(local_1c);
      if (iVar1 != 0) {
        FUN_004f89f4(&local_1c);
        local_c = 0;
      }
    }
  }
  return local_c;
}
