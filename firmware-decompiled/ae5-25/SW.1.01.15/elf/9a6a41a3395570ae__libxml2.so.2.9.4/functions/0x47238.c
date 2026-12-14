// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047238
// 地址：0x47238
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00047238(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;

  if (param_1 != 0 && param_2 != param_1) {
    do {
      uVar2 = *(uint *)(param_1 + 4);
      bVar4 = 0x10 < uVar2;
      if (uVar2 != 0x11) {
        bVar4 = uVar2 != 5;
      }
      if (!bVar4 || (uVar2 == 0x11 || uVar2 == 6)) {
        return 0xffffffff;
      }
      if (uVar2 == 1) {
        for (piVar3 = *(int **)(param_1 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if (piVar3[3] == 0) {
            if (param_3 == 0) {
              return 0;
            }
          }
          else if ((param_3 != 0) && (iVar1 = xmlStrEqual(piVar3[3],param_3), iVar1 != 0)) {
            return 0;
          }
        }
      }
      param_1 = *(int *)(param_1 + 0x14);
    } while (param_1 != 0 && param_1 != param_2);
  }
  if (param_2 == param_1) {
    return 1;
  }
  return 0xffffffff;
}
