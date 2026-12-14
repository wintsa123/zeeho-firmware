// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMetaMethod::methodType、FUN_4159dfa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415aa3f4
// 地址：0x415aa3f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aa3f4(undefined4 *param_1,QMetaMethod *param_2,uint *param_3,uint *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  if ((param_1 != (undefined4 *)0x0) && (*(int *)param_2 != 0)) {
    puVar1 = (undefined4 *)(**(code **)*param_1)();
    while (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar1;
      if (*(undefined4 **)param_2 == puVar1) {
        iVar5 = 0;
        iVar4 = 0;
        uVar3 = (uint)(*(int *)(param_2 + 4) - *(int *)(puVar1[2] + 0x14)) / 5;
        *param_4 = uVar3;
        *param_3 = uVar3;
        for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          iVar5 = iVar5 + *(int *)(piVar2[2] + 0x10);
          iVar4 = iVar4 + *(int *)(piVar2[2] + 0x34);
        }
        *param_4 = uVar3 + iVar5;
        iVar5 = QMetaMethod::methodType(param_2);
        if (iVar5 == 1) {
          iVar5 = FUN_4159dfa4(puVar1,*param_3);
          *param_3 = iVar5 + iVar4;
          return;
        }
        *param_3 = 0xffffffff;
        return;
      }
      puVar1 = piVar2;
    }
  }
  return;
}
