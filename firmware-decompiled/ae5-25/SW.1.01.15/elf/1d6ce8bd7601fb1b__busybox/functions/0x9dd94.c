// 功能：功能未能确认；检查条件 param_2 < 3。
// 名称：FUN_0009dd94
// 地址：0x9dd94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009dd94(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_2 < 3) {
    uVar1 = FUN_00098b08(param_1,param_2 + 0x5402,param_3,param_4);
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x16;
  return 0xffffffff;
}
