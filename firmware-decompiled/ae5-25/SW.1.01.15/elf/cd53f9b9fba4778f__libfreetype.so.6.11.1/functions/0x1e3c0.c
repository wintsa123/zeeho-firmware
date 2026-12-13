// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FT_Get_CID_Is_Internally_CID_Keyed
// 地址：0x1e3c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_CID_Is_Internally_CID_Keyed(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 local_11 [5];

  local_11[0] = 0;
  if (param_1 != 0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if (((pcVar3 != (code *)0x0) &&
        (iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),&DAT_000508f8), iVar1 != 0)) &&
       (*(code **)(iVar1 + 4) != (code *)0x0)) {
      uVar2 = (**(code **)(iVar1 + 4))(param_1,local_11);
      goto LAB_0001e3ec;
    }
  }
  uVar2 = 6;
LAB_0001e3ec:
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = local_11[0];
  }
  return uVar2;
}
