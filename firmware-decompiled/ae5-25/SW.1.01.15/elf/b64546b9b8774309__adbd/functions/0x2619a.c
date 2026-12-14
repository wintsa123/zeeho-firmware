// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003d528、FUN_00020326、memcpy，使用字符串 "tasn_dec.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002619a
// 地址：0x2619a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002619a(int *param_1,int *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    iVar1 = FUN_0003d528(param_1,param_3 + iVar2);
    if (iVar1 == 0) {
      FUN_00020326(0xd,0x8c,0x41,"tasn_dec.c",0x4cc);
      return 0;
    }
    memcpy((void *)(param_1[1] + iVar2),(void *)*param_2,param_3);
  }
  *param_2 = *param_2 + param_3;
  return 1;
}
