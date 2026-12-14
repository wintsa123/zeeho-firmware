// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031012、FUN_00018c1c、FUN_0002a944、FUN_00032614、FUN_0002e274，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ee88
// 地址：0x2ee88
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002ee88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = *(int **)(param_1 + 0x2164); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (((piVar2[7] == 0) && (*(char *)((int)piVar2 + 0x4a) == '\0')) &&
       (iVar1 = FUN_00031012(piVar2[8]), iVar1 == 0)) {
      if (piVar2[0x40] != 0) {
        *(undefined2 *)((int)piVar2 + 0xf2) = 0;
        FUN_00018c1c(param_1);
        piVar2[0x40] = 0;
      }
      if (piVar2[0x53] != 0) {
        FUN_0002a944(param_1,piVar2 + 0x42);
        piVar2[0x53] = 0;
      }
      if (piVar2[0x39] == 7) {
        piVar2[0x39] = 2;
        if ((code *)piVar2[0x35] != (code *)0x0) {
          (*(code *)piVar2[0x35])
                    (param_1,piVar2,piVar2[0x5b],*(undefined2 *)(piVar2 + 0x59),param_4);
        }
        FUN_00032614(piVar2 + 1,piVar2[0x5c],*(undefined2 *)((int)piVar2 + 0x166));
        piVar2[0x5b] = 0;
        piVar2[0x5c] = 0;
      }
      FUN_0002e274(param_1,piVar2);
    }
  }
  return;
}
