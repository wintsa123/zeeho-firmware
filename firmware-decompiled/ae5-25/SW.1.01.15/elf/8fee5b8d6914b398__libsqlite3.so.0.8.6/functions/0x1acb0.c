// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00017d30，操作全局量 LAB_0001ad20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001acb0
// 地址：0x1acb0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001acb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c0 [39];
  int aiStack_24 [2];

  memset(local_c0,0,0xa0);
  if (param_1 == 0) {
    local_c0[0] = 0;
    local_c0[1] = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    while( true ) {
      local_c0[0] = param_1;
      if (iVar4 == 0) break;
      while( true ) {
        param_1 = iVar4;
        iVar4 = *(int *)(param_1 + 8);
        *(undefined4 *)(param_1 + 8) = 0;
        if (local_c0[0] == 0) break;
        iVar3 = 0;
        iVar1 = local_c0[0];
        piVar2 = local_c0;
        do {
          iVar3 = iVar3 + 1;
          param_1 = FUN_00017d30(iVar1,param_1);
          *piVar2 = 0;
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
        } while (iVar1 != 0);
        local_c0[iVar3] = param_1;
        if (iVar4 == 0) goto LAB_0001ad20;
      }
    }
  }
LAB_0001ad20:
  piVar2 = local_c0 + 1;
  while( true ) {
    iVar4 = local_c0[0];
    if ((local_c0[1] != 0) && (iVar4 = local_c0[1], local_c0[0] != 0)) {
      iVar4 = FUN_00017d30(local_c0[0],local_c0[1]);
    }
    local_c0[0] = iVar4;
    if (piVar2 == aiStack_24) break;
    piVar2 = piVar2 + 1;
    local_c0[1] = *piVar2;
  }
  return local_c0[0];
}
