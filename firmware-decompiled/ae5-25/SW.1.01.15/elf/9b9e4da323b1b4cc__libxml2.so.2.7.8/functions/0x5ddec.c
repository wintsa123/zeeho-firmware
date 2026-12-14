// 功能：实现 xmlXPathLangFunction：处理相关业务逻辑；调用 xmlXPathStringFunction、valuePop、xmlNodeGetLang、__ctype_toupper_loc、FUN_0005c024，操作全局量 LAB_0005de64，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathLangFunction
// 地址：0x5ddec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathLangFunction(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  __int32_t **pp_Var4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
      xmlXPathStringFunction();
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 4)) {
      iVar2 = valuePop(param_1);
      iVar7 = *(int *)(iVar2 + 0x18);
      iVar3 = xmlNodeGetLang(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      if (iVar3 == 0) {
        bVar10 = false;
      }
      else {
        if (iVar7 != 0) {
          pbVar8 = (byte *)(iVar7 + -1);
          pbVar6 = (byte *)(iVar3 + -1);
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            pbVar6 = pbVar6 + 1;
            uVar9 = (uint)*pbVar6;
            if (bVar1 == 0) {
              bVar10 = true;
              if (uVar9 != 0) {
                bVar10 = uVar9 == 0x2d;
              }
              goto LAB_0005de64;
            }
            pp_Var4 = __ctype_toupper_loc();
          } while ((*pp_Var4)[bVar1] == (*pp_Var4)[uVar9]);
        }
        bVar10 = false;
LAB_0005de64:
        (*xmlFree)(iVar3);
      }
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
      uVar5 = FUN_0005ccd0(*(undefined4 *)(param_1 + 0xc),bVar10);
      valuePush(param_1,uVar5);
      return;
    }
    uVar5 = 0xb;
  }
  else {
    uVar5 = 0xc;
  }
  xmlXPathErr(param_1,uVar5);
  return;
}
