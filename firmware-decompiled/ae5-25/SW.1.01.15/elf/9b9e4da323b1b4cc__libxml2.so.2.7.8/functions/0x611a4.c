// 功能：实现 xmlXPathEvaluatePredicateResult：处理相关业务逻辑；调用 VectorSignedToFloat、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB_000611e8，按多分支选择处理路径。
// 名称：xmlXPathEvaluatePredicateResult
// 地址：0x611a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathEvaluatePredicateResult(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint in_fpscr;
  double dVar5;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  switch(*param_2) {
  case 1:
  case 9:
    puVar1 = (uint *)param_2[1];
    goto LAB_000611e8;
  case 2:
    uVar3 = param_2[2];
    break;
  case 3:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar3 = (uint)(dVar5 == *(double *)(param_2 + 4));
    break;
  case 4:
    if ((byte *)param_2[6] == (byte *)0x0) {
      return 0;
    }
    uVar3 = (uint)*(byte *)param_2[6];
    goto LAB_000611f8;
  default:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar2,"Internal error at %s:%d\n","xpath.c",0x3888);
    uVar3 = 0;
    break;
  case 7:
    puVar1 = (uint *)param_2[7];
LAB_000611e8:
    uVar3 = 0;
    if (puVar1 != (uint *)0x0) {
      uVar3 = *puVar1;
LAB_000611f8:
      uVar3 = (uint)(uVar3 != 0);
    }
  }
  return uVar3;
}
