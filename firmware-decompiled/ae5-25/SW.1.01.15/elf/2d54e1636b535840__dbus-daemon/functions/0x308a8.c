// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030864、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000308a8
// 地址：0x308a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000308a8(int *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;

  uVar4 = *param_2;
  uVar5 = param_3 + -1 + uVar4 & -param_3;
  __n = uVar5 - uVar4;
  uVar2 = param_4 + param_1[1] + __n;
  if (uVar2 < 0x7ffffff8) {
    iVar3 = uVar2 - param_1[1];
    if (iVar3 == 0) {
      return 1;
    }
    iVar1 = FUN_00030864(iVar3,param_1,uVar4);
    if (iVar1 != 0) {
      if (param_4 < iVar3) {
        memset((void *)(*param_1 + uVar4),0,__n);
      }
      *param_2 = uVar5;
      return 1;
    }
  }
  return 0;
}
