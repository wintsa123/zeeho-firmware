// 功能：功能未能确认；可见将 8 写入 iVar1 偏移 0x48 处的操作。
// 名称：FUN_00020df4
// 地址：0x20df4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00020df4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar1 = DAT_000d9a80;
  iVar2 = DAT_000d9a80 + 0x360;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0008b908(iVar2,&DAT_000a6d7b,param_3,&DAT_000d9a80,param_1);
  FUN_0009d44c(iVar1 + 0x364,param_1,&uStack_c);
  FUN_0008b84c(iVar2,&LAB_000b91e4_1);
  *(undefined4 *)(iVar1 + 0x48) = 8;
  return;
}
