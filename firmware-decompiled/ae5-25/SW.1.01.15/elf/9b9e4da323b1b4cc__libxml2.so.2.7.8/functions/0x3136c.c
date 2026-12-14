// 功能：实现 xmlParserInputShrink：处理相关业务逻辑；调用 xmlBufferShrink、xmlParserInputBufferRead，根据条件分支处理，读写参数对象字段。
// 名称：xmlParserInputShrink
// 地址：0x3136c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParserInputShrink(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[3] != 0)) &&
     ((param_1[4] != 0 && (piVar1 = *(int **)(*param_1 + 0x10), piVar1 != (int *)0x0)))) {
    iVar2 = param_1[4] - *piVar1;
    if (0xfa < iVar2) {
      iVar2 = xmlBufferShrink(piVar1,iVar2 + -0x50);
      if (0 < iVar2) {
        param_1[4] = param_1[4] - iVar2;
        param_1[9] = iVar2 + param_1[9];
      }
      param_1[5] = **(int **)(*param_1 + 0x10) + (*(int **)(*param_1 + 0x10))[1];
    }
    if (*(uint *)(*(int *)(*param_1 + 0x10) + 4) < 0xfb) {
      xmlParserInputBufferRead(*param_1,500);
      iVar2 = param_1[3];
      piVar1 = *(int **)(*param_1 + 0x10);
      iVar3 = *piVar1;
      if (iVar2 != iVar3) {
        param_1[3] = iVar3;
        param_1[4] = (param_1[4] - iVar2) + iVar3;
      }
      param_1[5] = iVar3 + piVar1[1];
    }
  }
  return;
}
