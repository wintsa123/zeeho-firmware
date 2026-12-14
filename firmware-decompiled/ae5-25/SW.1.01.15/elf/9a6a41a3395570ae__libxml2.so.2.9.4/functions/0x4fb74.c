// 功能：实现 xmlHashScanFull3：解析输入并执行相应处理流程；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHashScanFull3
// 地址：0x4fb74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlHashScanFull3(int *param_1,int param_2,int param_3,int param_4,code *param_5,
                     undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if ((param_1 == (int *)0x0 || param_5 == (code *)0x0) || (*param_1 == 0)) {
    return;
  }
  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      while (piVar2 = (int *)(iVar4 * 0x18 + *param_1), piVar2[5] != 0) {
        do {
          piVar3 = (int *)*piVar2;
          if ((((param_2 == 0) || (iVar1 = xmlStrEqual(param_2,piVar2[1]), iVar1 != 0)) &&
              ((param_3 == 0 || (iVar1 = xmlStrEqual(param_3,piVar2[2]), iVar1 != 0)))) &&
             (((param_4 == 0 || (iVar1 = xmlStrEqual(param_4,piVar2[3]), iVar1 != 0)) &&
              (piVar2[4] != 0)))) {
            (*param_5)(piVar2[4],param_6,piVar2[1],piVar2[2],piVar2[3]);
          }
          piVar2 = piVar3;
        } while (piVar3 != (int *)0x0);
        iVar1 = param_1[1];
        iVar4 = iVar4 + 1;
        if (iVar1 <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}
