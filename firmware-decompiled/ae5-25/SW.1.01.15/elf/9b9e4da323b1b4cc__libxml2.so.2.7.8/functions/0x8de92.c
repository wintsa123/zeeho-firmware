// 功能：实现 xmlSchemaValidateLengthFacetWhtsp：检查条件或比较数据并返回判断结果；调用 xmlUTF8Strlen、__xmlGenericError、__xmlGenericErrorContext、FUN_00089d7a，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_00089e74，按多分支选择处理路径。
// 名称：xmlSchemaValidateLengthFacetWhtsp
// 地址：0x8de92
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateLengthFacetWhtsp
          (int *param_1,int param_2,uint param_3,int *param_4,uint *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;

  if (((((param_5 == (uint *)0x0) || (param_1 == (int *)0x0)) ||
       (*param_5 = 0, 2 < *param_1 - 0x3f1U)) || (piVar3 = (int *)param_1[8], piVar3 == (int *)0x0))
     || (((*piVar3 != 3 && (*piVar3 != 0x21)) || ((*(byte *)(piVar3 + 6) & 0xfe) != 0)))) {
    return 0xffffffff;
  }
  if ((param_4 != (int *)0x0) && ((*param_4 == 0x2b || (*param_4 == 0x2c)))) {
    param_3 = param_4[3];
    goto LAB_00089e74;
  }
  switch(param_2) {
  case 1:
  case 2:
    if (param_6 == 0) {
      if (param_2 != 1) goto LAB_00089ed2;
    }
    else {
      if (param_3 == 0) break;
      if (param_6 == 3) goto LAB_00089ed2;
    }
    param_3 = xmlUTF8Strlen();
    break;
  default:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar7 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar7)(*puVar2,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x1452);
    param_3 = 0;
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1d:
    if (param_3 == 0) break;
LAB_00089ed2:
    param_3 = FUN_00089d7a();
    break;
  case 0x15:
  case 0x1c:
    return 0;
  }
LAB_00089e74:
  iVar6 = *param_1;
  iVar4 = param_1[8];
  *param_5 = param_3;
  uVar5 = *(uint *)(iVar4 + 8);
  if (iVar6 == 0x3f1) {
    if (uVar5 == param_3) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x726;
    }
  }
  else if (iVar6 == 0x3f3) {
    if (param_3 < uVar5) {
      uVar1 = 0x727;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (uVar5 < param_3) {
    uVar1 = 0x728;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
