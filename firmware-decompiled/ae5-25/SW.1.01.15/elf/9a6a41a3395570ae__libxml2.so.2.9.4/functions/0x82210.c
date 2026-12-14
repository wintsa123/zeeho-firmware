// 功能：实现 xmlBufCreateStatic：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。
// 名称：xmlBufCreateStatic
// 地址：0x82210
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlBufCreateStatic(int param_1,uint param_2)

{
  int *piVar1;

  if (param_2 == 0 || param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(*xmlMalloc)(0x24);
    if (piVar1 == (int *)0x0) {
      __xmlSimpleError(0x1d,2,0,0,"creating buffer");
    }
    else {
      piVar1[5] = param_2;
      if (param_2 < 0x7fffffff) {
        piVar1[1] = param_2;
        piVar1[2] = param_2;
      }
      else {
        piVar1[1] = 0x7fffffff;
        piVar1[2] = 0x7fffffff;
      }
      piVar1[6] = param_2;
      *piVar1 = param_1;
      piVar1[3] = 2;
      piVar1[7] = 0;
      piVar1[8] = 0;
    }
  }
  return piVar1;
}
