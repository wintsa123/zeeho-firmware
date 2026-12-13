// 功能：功能未能确认；函数体调用了 FUN_418b4b20。
// 名称：FUN_418b5044
// 地址：0x418b5044
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b5044(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 0x34);
    if (iVar2 != 0) {
      iVar1 = FUN_418b4b20((undefined4 *)(iVar2 + 0xc));
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        *param_1 = *(undefined4 *)(iVar2 + 0xc);
        param_1[1] = uVar3;
        return param_1;
      }
    }
    uVar3 = 0xffffffff;
    *param_1 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
    *param_1 = *(undefined4 *)(iVar2 + 0xc);
  }
  param_1[1] = uVar3;
  return param_1;
}
