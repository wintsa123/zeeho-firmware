// 功能：实现 havege_ndread：处理相关业务逻辑；调用 FUN_00012750，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：havege_ndread
// 地址：0x22718
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int havege_ndread(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;

  if ((uint)param_1[4] <= (uint)param_1[5]) {
    iVar3 = *param_1;
    pcVar4 = *(code **)(iVar3 + 0x18);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1[1],0,param_1[5],param_1[4],param_4);
    }
    puVar2 = *(undefined4 **)(iVar3 + 0x28);
    do {
      FUN_00012750(param_1);
      (*(code *)puVar2[1])(param_1,1);
      iVar1 = (*(code *)*puVar2)(param_1);
    } while (0 < iVar1);
    *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1[1],1);
    }
    param_1[5] = 0;
  }
  iVar3 = param_1[5];
  param_1[5] = iVar3 + 1;
  return param_1[iVar3 + 0x14];
}
