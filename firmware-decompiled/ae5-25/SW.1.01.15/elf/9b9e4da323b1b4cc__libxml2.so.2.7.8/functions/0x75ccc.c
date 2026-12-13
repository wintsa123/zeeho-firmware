// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00075ccc
// 地址：0x75ccc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00075ccc(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((param_2 & *(uint *)(param_1 + 0x30)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
