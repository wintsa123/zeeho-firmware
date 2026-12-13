// 功能：功能未能确认；可见将 0x20 写入 param_1 偏移 0xa8 处的操作。
// 名称：FUN_004ad2d4
// 地址：0x4ad2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ad2d4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  if (*(int *)(param_1 + 0x68) == 0) {
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_18 = 0;
    iVar2 = FUN_004f3c00(&local_18,param_1 + 0x88,0x20);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    uVar3 = FUN_004f9b04(&local_18);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0xa8) = 0x20;
  }
  return 0;
}
