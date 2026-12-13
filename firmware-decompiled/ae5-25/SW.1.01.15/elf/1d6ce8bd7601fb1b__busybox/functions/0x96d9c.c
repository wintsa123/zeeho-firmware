// 功能：功能未能确认；函数体调用了 FUN_000986b4。
// 名称：FUN_00096d9c
// 地址：0x96d9c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00096d9c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int *piVar1;
  uint uVar2;

  uVar2 = (uint)*param_3;
  if (uVar2 != 0) {
    piVar1 = (int *)FUN_000986b4();
    if (((uVar2 - 0x30 < 10) || ((uVar2 | 0x20) - 0x61 < 0x1a)) || (*piVar1 != 0)) {
      param_1 = 0xffffffff;
      *piVar1 = 0x22;
      param_2 = 0xffffffff;
    }
    else {
      *piVar1 = 0x16;
    }
  }
  return CONCAT44(param_2,param_1);
}
