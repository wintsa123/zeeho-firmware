// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002dce8c
// 地址：0x2dce8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002dcf32) */

void FUN_002dce8c(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 != (int *)0x0) {
    uVar4 = 0;
    do {
      while (*(short *)((int)param_1 + 0xe) != 0) {
        piVar1 = param_1 + 4;
        param_1 = (int *)*param_1;
        uVar3 = (uint)(ushort)((short)*piVar1 + 1);
        if (param_1 == (int *)0x0) {
          if ((short)*piVar1 == -1) {
            uVar2 = 0;
          }
          else {
            uVar2 = ~uVar3 & 0xffff;
          }
        }
        else {
          uVar2 = *(ushort *)((int)param_1 + 0xe) - uVar3 & 0xffff;
        }
        if ((uVar3 <= param_3 && (param_2 <= uVar2 && param_3 != 0)) &&
           ((int)(param_3 + param_2) <= (int)(uVar3 + uVar2))) {
          return;
        }
        if (uVar2 == param_2) {
          return;
        }
        if (uVar4 < uVar2) {
          uVar4 = uVar2;
        }
        if (param_1 == (int *)0x0) {
          return;
        }
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return;
}
