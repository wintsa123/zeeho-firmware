// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098314
// 地址：0x98314
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00098314(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  iVar1 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18));
  iVar3 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    iVar2 = *(int *)*param_1;
    iVar3 = 0;
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        if (*(int *)(iVar2 + 0x18) == 1) {
          return 1;
        }
        uVar5 = 0;
      }
      while( true ) {
        iVar3 = *(int *)*param_1;
        if (*(uint *)(iVar3 + 0x18) <= (uVar5 & 0xff)) break;
        piVar4 = *(int **)(*(int *)(iVar3 + 0x34) + (uVar5 & 0xff) * 4);
        if ((((int *)*param_1 != piVar4) && (piVar4 != (int *)0x0)) && (piVar4[3] != 0)) {
          iVar3 = FUN_000c47ec(*(undefined1 *)(piVar4[3] + 0x18));
          if (iVar1 == 0) {
            if (iVar3 != 0) {
              return 3;
            }
          }
          else if (iVar3 == 0) {
            return 2;
          }
        }
        uVar5 = uVar5 + 1;
      }
      iVar3 = iVar1;
    }
  }
  return iVar3;
}
