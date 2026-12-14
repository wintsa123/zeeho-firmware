// 功能：实现 scanConvertTriangle：转换、编码或序列化数据；调用 gal_mod、VectorSignedToFloat、scanConvertEdges，操作全局量 LAB_00016cc2，根据条件分支处理，读写参数对象字段。
// 名称：scanConvertTriangle
// 地址：0x16c20
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void scanConvertTriangle(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;

  *param_3 = 0;
  iVar2 = gal_mod(param_1[1] - param_1[3]);
  iVar3 = gal_mod(param_1[1] - param_1[5]);
  if (iVar3 < iVar2) {
    iVar2 = gal_mod(param_1[1] - param_1[3]);
    iVar3 = gal_mod(param_1[3] - param_1[5]);
    if (iVar3 < iVar2) {
      iVar3 = param_1[1];
      iVar2 = param_1[3];
      iVar6 = param_1[4];
      iVar8 = param_1[5];
      if (iVar2 < iVar3) {
        iVar4 = *param_1;
        iVar7 = param_1[2];
        iVar2 = iVar3;
        iVar3 = iVar2;
      }
      else {
        iVar4 = param_1[2];
        iVar7 = *param_1;
      }
      goto LAB_00016cc2;
    }
    iVar3 = param_1[3];
    iVar5 = param_1[5];
    if (iVar3 <= iVar5) {
      iVar4 = param_1[4];
      iVar7 = param_1[2];
      iVar6 = *param_1;
      iVar8 = param_1[1];
      iVar2 = iVar5;
      goto LAB_00016cc2;
    }
  }
  else {
    iVar2 = gal_mod(param_1[1] - param_1[5]);
    iVar3 = gal_mod(param_1[3] - param_1[5]);
    if (iVar3 < iVar2) {
      iVar2 = param_1[1];
      iVar3 = param_1[5];
      iVar6 = param_1[2];
      iVar8 = param_1[3];
      if (iVar3 < iVar2) {
        iVar4 = *param_1;
        iVar7 = param_1[4];
      }
      else {
        iVar4 = param_1[4];
        iVar7 = *param_1;
        iVar2 = iVar3;
        iVar3 = iVar2;
      }
      goto LAB_00016cc2;
    }
    iVar3 = param_1[3];
    iVar5 = param_1[5];
    if (iVar3 <= iVar5) {
      iVar4 = param_1[4];
      iVar7 = param_1[2];
      iVar6 = *param_1;
      iVar8 = param_1[1];
      iVar2 = iVar5;
      goto LAB_00016cc2;
    }
  }
  iVar4 = param_1[2];
  iVar7 = param_1[4];
  iVar6 = *param_1;
  iVar8 = param_1[1];
  iVar2 = iVar3;
  iVar3 = iVar5;
LAB_00016cc2:
  dVar9 = (double)VectorSignedToFloat(iVar3 - iVar2,(byte)(in_fpscr >> 0x16) & 3);
  dVar11 = (double)VectorSignedToFloat((iVar7 - iVar4) * (iVar8 - iVar2),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar10 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = (int)(longlong)(dVar11 / dVar9 + dVar10);
  if (iVar2 != iVar8) {
    if (iVar6 < iVar5) {
      iVar12 = iVar5;
      iVar1 = iVar6;
    }
    else {
      iVar12 = iVar6;
      iVar1 = iVar5;
    }
    scanConvertEdges(iVar4,iVar2,iVar1,iVar8,iVar4,iVar2,iVar12,iVar8,param_2,param_3,param_4);
  }
  if (0 < *param_3) {
    *param_3 = *param_3 + -1;
  }
  if (iVar8 != iVar3) {
    if (iVar6 < iVar5) {
      iVar2 = iVar5;
      iVar5 = iVar6;
    }
    else {
      iVar2 = iVar6;
    }
    scanConvertEdges(iVar5,iVar8,iVar7,iVar3,iVar2,iVar8,iVar7,iVar3,param_2,param_3,param_4);
  }
  return;
}
