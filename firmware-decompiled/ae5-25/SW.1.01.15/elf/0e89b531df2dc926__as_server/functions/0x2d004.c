// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002d004
// 地址：0x2d004
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d004(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5014,&local_1c,0xc);
  *param_3 = local_18;
  *param_4 = local_14;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
