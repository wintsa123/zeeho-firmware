// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 0x8e70 处的操作。
// 名称：FUN_0001c2b8
// 地址：0x1c2b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c2b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;

  if (param_5 != 0) {
    return 0;
  }
  if (param_7 == 0x2a) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  iVar1 = FUN_00048660(*(undefined4 *)(param_1 + 0x8e64),uVar2);
  if (iVar1 != 0) {
    return 0x201;
  }
  if (param_4 == 0) {
    iVar1 = FUN_000489c0(*(undefined4 *)(param_1 + 0x8e64),param_2);
  }
  else {
    iVar1 = FUN_00048a60();
    *(undefined4 *)(param_1 + 0x8e70) = param_6;
    *(undefined4 *)(param_1 + 0x8e74) = param_3;
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x201;
  }
  return uVar2;
}
