// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCompiledEval、xmlXPathFreeObject、xmlXPathIsNaN、FUN_000c2108，操作全局量 LAB_000c24a6、LAB_000c24a2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000c2458
// 地址：0xc2458
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_000c2458(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *puVar3 = param_3;
  puVar3[1] = param_4;
  puVar3 = (undefined4 *)xmlXPathCompiledEval(uVar1);
  if (puVar3 == (undefined4 *)0x0) goto LAB_000c24a6;
  switch(*puVar3) {
  case 1:
  case 9:
    if (((int *)puVar3[1] != (int *)0x0) && (*(int *)puVar3[1] != 0)) goto switchD_000c247a_default;
    goto LAB_000c24a2;
  case 2:
    iVar2 = puVar3[2];
    xmlXPathFreeObject();
    if (iVar2 == 0) goto LAB_000c24a6;
    goto LAB_000c24de;
  case 3:
    iVar2 = xmlXPathIsNaN((int)*(undefined8 *)(puVar3 + 4));
    if ((iVar2 == 0) && (*(double *)(puVar3 + 4) != 0.0)) goto switchD_000c247a_default;
  case 0:
  case 5:
  case 6:
  case 7:
  case 8:
LAB_000c24a2:
    xmlXPathFreeObject(puVar3);
LAB_000c24a6:
    if (*(int *)(param_2 + 4) == 1) {
      uVar1 = 0;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    else {
      uVar1 = 0;
    }
    break;
  case 4:
    if (((char *)puVar3[6] == (char *)0x0) || (*(char *)puVar3[6] == '\0')) goto LAB_000c24a2;
  default:
switchD_000c247a_default:
    xmlXPathFreeObject(puVar3);
LAB_000c24de:
    if (*(int *)(param_2 + 4) == 2) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    uVar1 = 1;
  }
  FUN_000c2108(param_1,param_2,param_4,param_5,uVar1);
  return uVar1;
}
