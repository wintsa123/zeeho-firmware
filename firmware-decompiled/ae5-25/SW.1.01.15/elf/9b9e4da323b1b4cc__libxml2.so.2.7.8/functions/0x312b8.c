// 功能：实现 xmlParserInputRead：查询、读取或获取所需数据；调用 xmlBufferShrink、xmlParserInputBufferRead，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserInputRead
// 地址：0x312b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParserInputRead(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((((param_1 == (int *)0x0) || (iVar4 = *param_1, iVar4 == 0)) || (param_1[3] == 0)) ||
     (((iVar3 = param_1[4], iVar3 == 0 || (piVar1 = *(int **)(iVar4 + 0x10), piVar1 == (int *)0x0))
      || (*(int *)(iVar4 + 4) == 0)))) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = xmlBufferShrink(piVar1,iVar3 - *piVar1,iVar3,*(int *)(iVar4 + 4),param_4);
    if (0 < iVar4) {
      param_1[4] = param_1[4] - iVar4;
      param_1[9] = iVar4 + param_1[9];
    }
    uVar2 = xmlParserInputBufferRead(*param_1,param_2);
    iVar3 = param_1[3];
    piVar1 = *(int **)(*param_1 + 0x10);
    iVar4 = *piVar1;
    if (iVar3 != iVar4) {
      param_1[3] = iVar4;
      param_1[4] = (param_1[4] - iVar3) + iVar4;
    }
    param_1[5] = iVar4 + piVar1[1];
  }
  return uVar2;
}
