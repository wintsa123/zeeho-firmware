// 功能：功能未能确认；函数体调用了 FUN_4202c6bc。
// 名称：FUN_4202c6c4
// 地址：0x4202c6c4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202c6c4(int *param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = (int *)FUN_4202c6bc(); (piVar1 != (int *)0x0 && (piVar1[2] != param_2));
      piVar1 = (int *)*piVar1) {
    if ((int *)*param_1 == piVar1) {
      return 0;
    }
  }
  return (int)piVar1;
}
