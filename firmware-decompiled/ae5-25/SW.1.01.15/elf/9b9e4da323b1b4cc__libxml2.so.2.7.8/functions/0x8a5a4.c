// 功能：实现 xmlSchemaIsBuiltInTypeFacet：检查条件或比较数据并返回判断结果；按多分支选择处理路径，使用常量 0xffffffff、0x3ee、0x3f0，返回处理结果。
// 名称：xmlSchemaIsBuiltInTypeFacet
// 地址：0x8a5a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlSchemaIsBuiltInTypeFacet(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  if ((param_1 == (int *)0x0) || (*param_1 != 1)) {
    return 0xffffffff;
  }
  iVar1 = param_1[0x16];
  if (iVar1 < 0x10) {
    if (iVar1 < 1) {
switchD_0008a5ca_caseD_2:
      return 0;
    }
    switch(iVar1) {
    case 1:
      goto switchD_0008a5ca_caseD_1;
    default:
      goto switchD_0008a5ca_caseD_2;
    case 3:
      bVar3 = 7 < param_2 - 1000U;
      bVar2 = param_2 - 1000U == 8;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      if (param_2 - 0x3eeU < 3) {
        return 1;
      }
      bVar3 = 2 < param_2 - 1000U;
      bVar2 = param_2 - 1000U == 3;
      break;
    case 0xf:
      if (param_2 == 0x3ee) {
        return 1;
      }
      return (uint)(param_2 == 0x3f0);
    }
  }
  else {
    if (0x17 < iVar1 - 0x15U) {
      return 0;
    }
    if ((1 << (iVar1 - 0x15U & 0xff) & 0xc00181U) == 0) {
      return 0;
    }
switchD_0008a5ca_caseD_1:
    bVar3 = 4 < param_2 - 0x3eeU;
    bVar2 = param_2 - 0x3eeU == 5;
  }
  return (uint)(!bVar3 || bVar2);
}
