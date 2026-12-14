// 功能：创建 offered-psk 对象：用 FUN_004f789c 分配 0x18 字节并用 FUN_004f3dc8 初始化其字节块，成功时清零临时栈后返回对象地址，失败返回 0。
// 名称：s2n_offered_psk_new
// 地址：0x4c2a94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_offered_psk_new(void)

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
  iVar1 = FUN_004f789c(&local_24,0x18);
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
