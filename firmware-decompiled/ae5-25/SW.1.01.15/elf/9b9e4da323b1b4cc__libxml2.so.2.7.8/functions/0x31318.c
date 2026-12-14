// 功能：实现 xmlParserInputGrow：处理相关业务逻辑；调用 xmlParserInputBufferGrow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserInputGrow
// 地址：0x31318
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParserInputGrow(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  if ((((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (param_1[3] == 0)) ||
     ((param_1[4] == 0 || (*(int *)(iVar1 + 0x10) == 0)))) {
    uVar2 = 0xffffffff;
  }
  else if ((param_1[4] - param_1[3]) + 0xfaU < *(uint *)(*(int *)(iVar1 + 0x10) + 4)) {
    uVar2 = 0;
  }
  else if (*(int *)(iVar1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = xmlParserInputBufferGrow();
    iVar4 = param_1[3];
    piVar3 = *(int **)(*param_1 + 0x10);
    iVar1 = *piVar3;
    if (iVar4 != iVar1) {
      param_1[3] = iVar1;
      param_1[4] = (param_1[4] - iVar4) + iVar1;
    }
    param_1[5] = iVar1 + piVar3[1];
  }
  return uVar2;
}
