// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bea8、FUN_0009ee90、FUN_000986b4，操作全局量 LAB_00097ea2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097e68
// 地址：0x97e68
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097e68(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 uStack_1a;

  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = param_1[2];
    iVar5 = param_1[3];
    local_20 = *param_1;
    _local_1c = CONCAT22((short)((uint)param_2 >> 0x10),1);
    do {
      iVar1 = FUN_0009bea8(&local_20,1,iVar4 * 1000 + iVar5 / 1000);
      if (iVar1 != -1) {
        if (iVar1 == 0) {
          uVar6 = 5;
        }
        else {
          iVar4 = FUN_0009ee90(*param_1,param_2,param_3);
          if (iVar4 == -1) {
            puVar3 = (undefined4 *)FUN_000986b4();
            param_1[9] = *puVar3;
            param_1[8] = 4;
            return -1;
          }
          if (iVar4 != 0) {
            return iVar4;
          }
          param_1[9] = 0x68;
          uVar6 = 4;
        }
        param_1[8] = uVar6;
        goto LAB_00097ea2;
      }
      piVar2 = (int *)FUN_000986b4();
    } while (*piVar2 == 4);
    param_1[8] = 4;
    param_1[9] = *piVar2;
LAB_00097ea2:
    iVar4 = -1;
  }
  return iVar4;
}
