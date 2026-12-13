// 功能：功能未能确认；函数体调用了 FUN_0008b6c4。
// 名称：FUN_00021194
// 地址：0x21194
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00021194(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  puVar1 = DAT_000d9a80;
  uVar3 = *DAT_000d9a80;
  if (uVar3 < param_1) {
    iVar2 = FUN_0008b6c4(uVar3,10,param_1 - uVar3);
    if (iVar2 == 0) {
      param_1 = *puVar1;
    }
    else {
      param_1 = iVar2 + 1;
    }
  }
  return param_1;
}
