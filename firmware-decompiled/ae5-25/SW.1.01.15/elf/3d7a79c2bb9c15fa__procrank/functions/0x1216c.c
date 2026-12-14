// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012cec、FUN_00012d3c、FUN_00012890、FUN_00012d58、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001216c
// 地址：0x1216c
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_0001216c(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];
  int local_10;
  int local_c;

  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    iVar1 = -1;
  }
  else {
    FUN_00012cec(auStack_30);
    FUN_00012d3c(auStack_30,*(undefined4 *)((int)param_2 + 0x14));
    FUN_00012cec(auStack_50);
    FUN_00012d3c(auStack_50,*(undefined4 *)((int)param_2 + 0x14));
    for (local_c = 0; local_c < *(int *)(param_1 + 0xc); local_c = local_c + 1) {
      local_10 = FUN_00012890(*(undefined4 *)(local_c * 4 + *(int *)(param_1 + 8)),auStack_50,
                              param_3,param_4,param_5,param_6);
      if (local_10 != 0) {
        return local_10;
      }
      FUN_00012d58(auStack_30,auStack_50);
    }
    memcpy(param_2,auStack_30,0x20);
    iVar1 = 0;
  }
  return iVar1;
}
