// 功能：功能未能确认；可见对 aws_mem_calloc、aws_ref_count_init 的调用。
// 名称：FUN_0044b7f2
// 地址：0x44b7f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0044b7f2(int param_1,int param_2)

{
  int *piVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_2,1,0x1c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = param_2;
      piVar1[1] = 0;
      piVar1[5] = (int)piVar1;
      aws_ref_count_init(piVar1 + 2,piVar1 + 2,0x44b759);
      piVar1[6] = (int)&DAT_006738a8;
      piVar1 = piVar1 + 2;
    }
  }
  return piVar1;
}
