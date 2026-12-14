// 功能：实现 xmlHashCopy：复制、移动或整理数据；调用 xmlHashCreate、xmlHashAddEntry3，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHashCopy
// 地址：0x47208
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlHashCopy(int *param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_2 == (code *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = xmlHashCreate(param_1[1]);
      if (*param_1 != 0) {
        for (iVar6 = 0; iVar6 < param_1[1]; iVar6 = iVar6 + 1) {
          piVar5 = (int *)(iVar6 * 0x18 + *param_1);
          iVar3 = *(int *)((int)piVar5 + 0x14);
          while (iVar3 != 0) {
            iVar3 = *piVar5;
            uVar7 = piVar5[1];
            uVar8 = piVar5[2];
            uVar4 = piVar5[3];
            uVar2 = (*param_2)(piVar5[4],uVar7);
            xmlHashAddEntry3(iVar1,uVar7,uVar8,uVar4,uVar2);
            piVar5 = (int *)iVar3;
          }
        }
      }
      *(int *)(iVar1 + 8) = param_1[2];
    }
  }
  return iVar1;
}
