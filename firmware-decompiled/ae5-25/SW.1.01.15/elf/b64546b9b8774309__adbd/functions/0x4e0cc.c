// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_0003fc84、FUN_00040136、FUN_0004e534、FUN_0002c2a0，操作全局量 LAB_0004e1b4、LAB_00049218_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e0cc
// 地址：0x4e0cc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004e0cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  piVar3 = *(int **)(param_1 + 0x40);
  local_14 = 0;
  iVar1 = FUN_00040112(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_0003fc84(0x4e485);
    piVar3[1] = iVar1;
    if (piVar3[1] != 0) {
      local_c = 0;
      while( true ) {
        local_14 = 0;
        iVar1 = FUN_00040112(param_2);
        if (iVar1 <= local_c) break;
        uVar2 = FUN_00040136(param_2,local_c);
        local_14 = FUN_0004e534(uVar2,0,param_3);
        if (local_14 == 0) goto LAB_0004e1b4;
        iVar1 = FUN_0002c2a0(*(undefined4 *)(local_14 + 4));
        if (iVar1 == 0x2ea) {
          if (*piVar3 != 0) {
            local_10 = -1;
            goto LAB_0004e1b4;
          }
          *piVar3 = local_14;
        }
        else {
          iVar1 = FUN_0003ff6c(piVar3[1],local_14);
          if (iVar1 != -1) {
            local_10 = -1;
            goto LAB_0004e1b4;
          }
          iVar1 = FUN_0003ffa8(piVar3[1],local_14);
          if (iVar1 == 0) goto LAB_0004e1b4;
        }
        local_c = local_c + 1;
      }
      local_10 = 1;
    }
  }
LAB_0004e1b4:
  if (local_10 == -1) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x800;
  }
  if (local_14 != 0) {
    FUN_0004e4e4(local_14);
  }
  FUN_0004008a(param_2,&LAB_00049218_1);
  if (local_10 < 1) {
    FUN_0004008a(piVar3[1],0x4e4e5);
    piVar3[1] = 0;
  }
  return local_10;
}
