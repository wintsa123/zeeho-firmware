// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b920、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e218
// 地址：0x2e218
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002e218(undefined4 param_1,int param_2,size_t param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_4;
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 == 0) {
      iVar1 = FUN_0002b920(param_1,param_2,param_3,(int)param_3 >> 0x1f);
    }
    else {
      iVar1 = param_3 * uVar2 * 2;
      iVar1 = FUN_0002b920(param_1,param_2,iVar1,iVar1 >> 0x1f);
    }
    if (iVar1 == 0) {
      *param_5 = 0xffffffff;
      return param_2;
    }
  }
  else {
    iVar1 = param_2;
  }
  memset((void *)(param_3 * uVar2 + iVar1),0,param_3);
  *param_5 = uVar2;
  *param_4 = *param_4 + 1;
  return iVar1;
}
