// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012cc0、FUN_00012d90，操作全局量 LAB_00016126，根据条件分支处理，包含循环遍历。
// 名称：FUN_000160ba
// 地址：0x160ba
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

int FUN_000160ba(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  uint local_10;

  local_10 = 0;
  do {
    if (param_3 <= local_10) {
LAB_00016126:
      if ((param_1[2] == 0) &&
         (fVar3 = (float)(**(code **)(*param_1 + 0x18))(param_1), 0.95 < fVar3)) {
        param_1[2] = 1;
      }
      return param_1[2];
    }
    iVar1 = FUN_00012cc0(param_1[1],*(undefined1 *)(local_10 + param_2));
    if (iVar1 == 2) {
      param_1[2] = 1;
      goto LAB_00016126;
    }
    if ((iVar1 == 0) && (uVar2 = FUN_00012d90(param_1[1]), 1 < uVar2)) {
      param_1[3] = param_1[3] + 1;
    }
    local_10 = local_10 + 1;
  } while( true );
}
