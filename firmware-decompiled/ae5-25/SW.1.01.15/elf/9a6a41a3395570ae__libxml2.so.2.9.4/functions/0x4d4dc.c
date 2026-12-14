// 功能：实现 xmlBufferGrow：处理相关业务逻辑；调用 __xmlSimpleError，使用字符串 "growing buffer"，并访问全局量 LAB_0004d548，根据条件分支处理。
// 名称：xmlBufferGrow
// 地址：0x4d4dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufferGrow(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  if (param_1[3] == 2) {
    return 0;
  }
  uVar1 = param_1[2];
  if (param_1[1] + param_2 < uVar1) {
    return 0;
  }
  if (param_2 < uVar1) {
    iVar4 = uVar1 << 1;
  }
  else {
    iVar4 = param_1[1] + param_2 + 100;
  }
  if ((param_1[3] == 3) && (iVar2 = param_1[4], iVar2 != 0)) {
    iVar5 = *param_1;
    iVar3 = (*xmlRealloc)(iVar2,(iVar5 - iVar2) + iVar4);
    if (iVar3 == 0) {
LAB_0004d548:
      __xmlSimpleError(2,2,0,0,"growing buffer");
      return -1;
    }
    param_1[4] = iVar3;
    *param_1 = (iVar5 - iVar2) + iVar3;
  }
  else {
    iVar2 = (*xmlRealloc)(*param_1,iVar4);
    if (iVar2 == 0) goto LAB_0004d548;
    *param_1 = iVar2;
  }
  param_1[2] = iVar4;
  return iVar4 - param_1[1];
}
