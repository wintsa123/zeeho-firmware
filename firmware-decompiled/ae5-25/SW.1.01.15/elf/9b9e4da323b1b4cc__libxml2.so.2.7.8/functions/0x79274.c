// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007925c，使用字符串 "Internal error: xmlSchemaAddAnnotation, The i…"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00079274
// 地址：0x79274
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00079274(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *param_1;
  if (uVar1 < 0x1a) {
    switch(uVar1) {
    case 2:
    case 0x12:
    case 0x15:
      puVar2 = (uint *)param_1[2];
      if (puVar2 == (uint *)0x0) {
        param_1[2] = param_2;
        return param_2;
      }
      break;
    default:
switchD_0007928e_caseD_3:
      FUN_0007925c(0,0xbfd,0,0,
                   "Internal error: xmlSchemaAddAnnotation, The item is not a annotated schema component"
                   ,0);
      return param_2;
    case 4:
    case 5:
    case 0xe:
    case 0x10:
      puVar2 = (uint *)param_1[6];
      if (puVar2 == (uint *)0x0) {
        param_1[6] = param_2;
        return param_2;
      }
      break;
    case 6:
    case 7:
    case 8:
    case 0x11:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      puVar2 = (uint *)param_1[1];
      if (puVar2 == (uint *)0x0) {
        param_1[1] = param_2;
        return param_2;
      }
      break;
    case 0xf:
      puVar2 = (uint *)param_1[8];
      if (puVar2 == (uint *)0x0) {
        param_1[8] = param_2;
        return param_2;
      }
    }
  }
  else {
    if (0xb < uVar1 - 1000) goto switchD_0007928e_caseD_3;
    puVar2 = (uint *)param_1[4];
    if (puVar2 == (uint *)0x0) {
      param_1[4] = param_2;
      return param_2;
    }
  }
  if ((uint *)*puVar2 != (uint *)0x0) {
    puVar2 = (uint *)*puVar2;
  }
  *puVar2 = param_2;
  return param_2;
}
