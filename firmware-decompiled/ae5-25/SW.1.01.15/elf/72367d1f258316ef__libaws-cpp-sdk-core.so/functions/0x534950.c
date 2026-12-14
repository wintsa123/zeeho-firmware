// 功能：s2n 内部辅助逻辑：入参 无显式参数，主要调用 FUN_004f789c、FUN_004f3dc8、FUN_004f89f4，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_crl_new
// 地址：0x534950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_crl_new(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  iVar1 = FUN_004f789c(&local_24,4);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_004f3dc8(&local_24);
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else {
      local_14 = local_24;
      memset(&local_24,0,0x10);
      uVar2 = local_14;
    }
  }
  FUN_004f89f4(&local_24);
  return uVar2;
}
