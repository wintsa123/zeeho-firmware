// 功能：实现 xmlBufferCCat：处理相关业务逻辑；调用 xmlBufferResize、__xmlSimpleError，使用字符串 "growing buffer"，根据条件分支处理，包含循环遍历。
// 名称：xmlBufferCCat
// 地址：0x4d868
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufferCCat(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0 || param_1[3] == 2) {
    uVar2 = 0xffffffff;
  }
  else {
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      iVar3 = param_1[1];
      if ((uint)param_1[2] <= iVar3 + 10U) {
        iVar3 = xmlBufferResize(param_1);
        if (iVar3 == 0) {
          __xmlSimpleError(2,2,0,0,"growing buffer");
          return 2;
        }
        iVar3 = param_1[1];
      }
      param_1[1] = iVar3 + 1;
      *(char *)(*param_1 + iVar3) = *param_2;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    uVar2 = 0;
    *(undefined1 *)(*param_1 + param_1[1]) = 0;
  }
  return uVar2;
}
