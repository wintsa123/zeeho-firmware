// 功能：实现 xmlXPathCeilingFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、fmod、VectorSignedToFloat、NAN，操作全局量 LAB_0006dbb8、DAT_000f72a4，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathCeilingFunction
// 地址：0x6db48
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCeilingFunction(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 == (int *)0x0) {
LAB_0006dbb8:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar3 != 3) {
    xmlXPathNumberFunction();
    piVar3 = *(int **)(param_1 + 0x10);
    if ((piVar3 == (int *)0x0) || (*piVar3 != 3)) goto LAB_0006dbb8;
  }
  dVar6 = fmod(*(double *)(piVar3 + 4),2147483647.0);
  uVar2 = DAT_000f72a4;
  iVar4 = *(int *)(param_1 + 0x10);
  dVar8 = *(double *)(iVar4 + 0x10);
  dVar7 = (double)VectorSignedToFloat((int)(longlong)dVar6,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = (dVar8 - dVar6) + dVar7;
  if (dVar8 != dVar7) {
    bVar1 = (byte)(((uint)(dVar8 == 0.0) << 0x1e) >> 0x18);
    cVar5 = -((char)((byte)(((uint)(dVar8 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
    if ((bool)(bVar1 >> 6) || (bool)cVar5 != NAN(dVar8)) {
      if (dVar7 == 0.0 && cVar5 != '\0') {
        *(undefined4 *)(iVar4 + 0x10) = DAT_000f72a0;
        *(undefined4 *)(iVar4 + 0x14) = uVar2;
        return;
      }
      *(double *)(iVar4 + 0x10) = dVar7;
      return;
    }
    *(double *)(iVar4 + 0x10) = dVar7 + 1.0;
  }
  return;
}
