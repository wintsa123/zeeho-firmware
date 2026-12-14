// 功能：实现 xmlXPathDivValues：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN_0006ab20、xmlXPathNumberFunction，操作全局量 LAB_0006e868、LAB_0006e888，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathDivValues
// 地址：0x6e7f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathDivValues(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  double dVar7;
  int local_1c;

  iVar3 = valuePop();
  if (iVar3 == 0) {
    xmlXPathErr(param_1,10);
    return;
  }
  uVar6 = xmlXPathCastToNumber();
  dVar7 = (double)CONCAT44(extraout_s1,uVar6);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar3);
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
LAB_0006e868:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar4 != 3) {
    xmlXPathNumberFunction(param_1,1);
    piVar4 = *(int **)(param_1 + 0x10);
    if ((piVar4 == (int *)0x0) || (*piVar4 != 3)) goto LAB_0006e868;
  }
  if ((NAN(dVar7)) || (NAN(*(double *)(piVar4 + 4)))) {
LAB_0006e888:
    iVar3 = xmlXPathNAN._4_4_;
    piVar4[4] = (int)xmlXPathNAN;
    piVar4[5] = iVar3;
    return;
  }
  if (dVar7 != 0.0) {
    *(double *)(piVar4 + 4) = *(double *)(piVar4 + 4) / dVar7;
    return;
  }
  FUN_00066954(uVar6,&local_1c);
  iVar2 = xmlXPathPINF._4_4_;
  iVar3 = xmlXPathNINF._4_4_;
  if (local_1c == 0) {
    piVar4 = *(int **)(param_1 + 0x10);
    dVar7 = *(double *)(piVar4 + 4);
    if (dVar7 == 0.0) goto LAB_0006e888;
    bVar1 = (byte)(((uint)(dVar7 == 0.0) << 0x1e) >> 0x18);
    cVar5 = -((char)((byte)(((uint)(dVar7 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
    if (!(bool)(bVar1 >> 6) && (bool)cVar5 == NAN(dVar7)) goto LAB_0006e8ec;
    if (cVar5 == '\0') {
      return;
    }
  }
  else {
    piVar4 = *(int **)(param_1 + 0x10);
    dVar7 = *(double *)(piVar4 + 4);
    if (dVar7 == 0.0) goto LAB_0006e888;
    bVar1 = (byte)(((uint)(dVar7 == 0.0) << 0x1e) >> 0x18);
    cVar5 = -((char)((byte)(((uint)(dVar7 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
    if ((bool)(bVar1 >> 6) || (bool)cVar5 != NAN(dVar7)) {
      if (cVar5 == '\0') {
        return;
      }
LAB_0006e8ec:
      piVar4[4] = (int)xmlXPathPINF;
      piVar4[5] = iVar2;
      return;
    }
  }
  piVar4[4] = (int)xmlXPathNINF;
  piVar4[5] = iVar3;
  return;
}
