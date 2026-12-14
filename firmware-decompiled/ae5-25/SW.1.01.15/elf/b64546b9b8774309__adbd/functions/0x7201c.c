// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da06、FUN_00041544、FUN_0003dbde、FUN_0003e33e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007201c
// 地址：0x7201c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007201c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_24;
  int local_20;
  int local_c;

  piVar1 = *(int **)(param_1 + 0x20);
  FUN_0003da06(param_1,0xf);
  local_c = *piVar1 - piVar1[1];
  while( true ) {
    if (local_c < 1) {
      if ((param_2 == 0) || (param_3 < 1)) {
        param_3 = 0;
      }
      else {
        piVar1[1] = 0;
        local_24 = param_3;
        local_20 = param_2;
        while (0 < local_24) {
          iVar2 = local_24;
          if (0xfff < local_24) {
            iVar2 = 0x1000;
          }
          FUN_00041544(piVar1 + 5,piVar1 + 0x28,piVar1,local_20,iVar2);
          local_24 = local_24 - iVar2;
          local_20 = iVar2 + local_20;
          piVar1[1] = 0;
          local_c = *piVar1;
          while (0 < local_c) {
            iVar2 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),piVar1[1] + 0xa0 + (int)piVar1,
                                 local_c);
            if (iVar2 < 1) {
              FUN_0003e33e(param_1);
              if (param_3 == local_24) {
                return iVar2;
              }
              return param_3 - local_24;
            }
            local_c = local_c - iVar2;
            piVar1[1] = piVar1[1] + iVar2;
          }
          *piVar1 = 0;
          piVar1[1] = 0;
        }
        FUN_0003e33e(param_1);
      }
      return param_3;
    }
    iVar2 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),piVar1[1] + 0xa0 + (int)piVar1,local_c);
    if (iVar2 < 1) break;
    piVar1[1] = piVar1[1] + iVar2;
    local_c = local_c - iVar2;
  }
  FUN_0003e33e(param_1);
  return iVar2;
}
