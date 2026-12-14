// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00014e26、FUN_00031a66、FUN_0003148e、FUN_000310a8、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c11c
// 地址：0x1c11c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c11c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,char *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = FUN_00014e26(param_7,param_10);
  uVar3 = 0x78;
  uVar4 = 2;
  FUN_00031a66(param_2,0);
  iVar2 = FUN_0003148e(param_2 + 0x178,param_3,param_4,param_5,uVar3,uVar4,uVar1,param_8,param_9);
  if (iVar2 == 0) {
    return 0xfffefffc;
  }
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 4) = 0;
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 6) = 0;
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 8) = 0;
  if ((param_6 == (char *)0x0) || (*param_6 == '\0')) {
    *(undefined1 *)(param_2 + 0x48) = 1;
  }
  else {
    __n = FUN_000310a8(param_6,param_6 + 0x100);
    if (__n < 0x101) {
      memcpy((void *)(*(int *)(param_2 + 0x24) + 10),param_6,__n);
    }
    else {
      *(undefined1 *)(*(int *)(param_2 + 0x24) + 10) = 0;
    }
  }
  uVar1 = FUN_0001b950(param_1,param_2);
  return uVar1;
}
