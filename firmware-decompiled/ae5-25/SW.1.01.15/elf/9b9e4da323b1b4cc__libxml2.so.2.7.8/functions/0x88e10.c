// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00088e10
// 地址：0x88e10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00088e10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x74), pcVar1 != (code *)0x0)) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00088c74(*(int *)(param_1 + 0x94),param_2,param_3,param_4);
      return;
    }
  }
  return;
}
