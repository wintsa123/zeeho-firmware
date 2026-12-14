// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001c914_1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c988
// 地址：0x1c988
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001c988(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *local_30;

  local_30 = (int *)(param_1 + 0x120);
  do {
    piVar1 = local_30 + 1;
    local_30 = (int *)*local_30;
    if (local_30 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        if (*(code **)(*local_30 + 0x2c) != (code *)&LAB_0001c914_1) {
          iVar3 = (**(code **)(*local_30 + 0x2c))(local_30,param_2,param_4,param_5,0);
          if (iVar3 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (param_3 ^ 1) & 1;
          }
          if (uVar2 != 0) {
            return iVar3;
          }
        }
        local_30 = (int *)local_30[1];
      } while (local_30 != (int *)0x0);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (param_3 ^ 1) & 1;
      }
      if (uVar2 != 0) {
        return iVar3;
      }
    }
    local_30 = piVar1;
    if (piVar1 == (int *)(param_1 + 0x128)) {
      return iVar3;
    }
  } while( true );
}
