// 功能：功能未能确认；可见循环处理逻辑。
// 名称：linked_list_add
// 地址：0x53f44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void linked_list_add(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
LAB_00053f5a:
    *param_2 = (int)piVar1;
    *param_1 = (int)param_2;
  }
  else if (piVar1 != param_2) {
    piVar2 = piVar1;
    do {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00053f5a;
    } while (param_2 != piVar2);
  }
  return;
}
