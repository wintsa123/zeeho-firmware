// 功能：实现 xmlXPathSubstringFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、valuePop、FUN_0006ab20、xmlXPathStringFunction，操作全局量 LAB_0006d97e、LAB_0006d91c，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathSubstringFunction
// 地址：0x6d8ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathSubstringFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;

  if (1 < param_2 - 2U) {
    if (param_1 == 0) {
      return;
    }
    xmlXPathErr(param_1,0xc,param_3,param_4);
    return;
  }
  dVar9 = 0.0;
  if (param_2 == 3) {
    if (*(int **)(param_1 + 0x10) == (int *)0x0) goto LAB_0006d97e;
    if (**(int **)(param_1 + 0x10) != 3) {
      xmlXPathNumberFunction(param_1,1);
      if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 3))
      goto LAB_0006d97e;
    }
    iVar2 = valuePop(param_1);
    dVar9 = *(double *)(iVar2 + 0x10);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc));
  }
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
LAB_0006d97e:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (**(int **)(param_1 + 0x10) != 3) {
    xmlXPathNumberFunction(param_1,1);
    if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 3))
    goto LAB_0006d97e;
  }
  iVar2 = valuePop(param_1);
  dVar10 = *(double *)(iVar2 + 0x10);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc));
  if (*(int **)(param_1 + 0x10) == (int *)0x0) goto LAB_0006d97e;
  if (**(int **)(param_1 + 0x10) != 4) {
    xmlXPathStringFunction(param_1,1);
    if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 4))
    goto LAB_0006d97e;
  }
  iVar2 = valuePop(param_1);
  iVar3 = xmlUTF8Strlen(*(undefined4 *)(iVar2 + 0x18));
  if (param_2 == 3) {
LAB_0006d91c:
    if ((ABS(dVar10) <= 1.79769313486232e+308) && (!NAN(dVar10 + dVar9))) {
      iVar7 = (int)(longlong)dVar10;
      dVar11 = (double)VectorSignedToFloat(iVar7,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      uVar5 = in_fpscr & 0xfffffff | (uint)(dVar10 < dVar11 + 0.5) << 0x1f;
      in_fpscr = uVar5 | (uint)(NAN(dVar10) || NAN(dVar11 + 0.5)) << 0x1c;
      if ((byte)(uVar5 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar7 = iVar7 + 1;
      }
LAB_0006d9e0:
      uVar5 = in_fpscr & 0xfffffff | (uint)(dVar9 < 0.0) << 0x1f | (uint)(dVar9 == 0.0) << 0x1e;
      uVar8 = uVar5 | (uint)NAN(dVar9) << 0x1c;
      if (ABS(dVar9) <= 1.79769313486232e+308) {
        if ((int)uVar5 < 0) goto LAB_0006da9a;
        iVar6 = (int)(longlong)dVar9;
        dVar10 = (double)VectorSignedToFloat(iVar6,(byte)(uVar8 >> 0x16) & 3);
        if (dVar10 + 0.5 <= dVar9) {
          iVar6 = iVar6 + 1;
        }
      }
      else {
        bVar1 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
LAB_0006da9a:
          iVar6 = 0;
        }
        else {
          iVar6 = iVar3;
          if (iVar7 < 1) {
            iVar7 = 1;
          }
        }
      }
      uVar8 = iVar7 - 1;
      uVar5 = uVar8 & ~((int)uVar8 >> 0x1f);
      if ((int)(uVar8 + iVar6) < iVar3) {
        iVar3 = (uVar8 + iVar6) - uVar5;
      }
      else {
        iVar3 = iVar3 - uVar5;
      }
      iVar3 = xmlUTF8Strsub(*(undefined4 *)(iVar2 + 0x18),uVar5,iVar3);
      if (iVar3 != 0) {
        uVar4 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc),iVar3);
        valuePush(param_1,uVar4);
        (*xmlFree)(iVar3);
        goto LAB_0006d93e;
      }
    }
  }
  else {
    in_fpscr = in_fpscr & 0xfffffff;
    dVar9 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    if (1.0 <= dVar10) goto LAB_0006d91c;
    if (!NAN(dVar9 + 1.0)) {
      iVar7 = 1;
      goto LAB_0006d9e0;
    }
  }
  uVar4 = FUN_0006bc70(*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar4);
LAB_0006d93e:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
  return;
}
