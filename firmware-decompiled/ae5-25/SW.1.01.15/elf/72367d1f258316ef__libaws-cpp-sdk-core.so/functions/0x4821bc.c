// 功能：功能未能确认；函数体调用了 FUN_00481620、FUN_004fbab4。
// 名称：FUN_004821bc
// 地址：0x4821bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004821bc(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (((*(byte *)(param_1 + 7) & 1) == 0) || (iVar3 = FUN_004f8a20(param_1), -1 < iVar3)) {
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *param_1 = 0;
      param_1[1] = uVar2;
      param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[4] = 0;
      param_1[5] = uVar2;
      param_1[6] = 0;
      param_1[7] = uVar2;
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
