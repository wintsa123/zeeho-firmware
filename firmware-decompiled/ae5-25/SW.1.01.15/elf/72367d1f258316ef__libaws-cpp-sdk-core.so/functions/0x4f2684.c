// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_004f2684
// 地址：0x4f2684
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f2684(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  iVar2 = FUN_004f789c(&local_24,0x18);
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  else {
    local_28 = local_24;
    memset(&local_24,0,0x10);
    uVar3 = FUN_004f27f4(local_28,param_1,param_2);
    cVar1 = FUN_004fbab4(uVar3);
    uVar3 = local_28;
    if (cVar1 == '\x01') {
      local_14 = local_28;
      local_28 = 0;
    }
    else {
      uVar3 = 0;
    }
    FUN_004f3428(&local_28);
  }
  FUN_004f89f4(&local_24);
  return uVar3;
}
