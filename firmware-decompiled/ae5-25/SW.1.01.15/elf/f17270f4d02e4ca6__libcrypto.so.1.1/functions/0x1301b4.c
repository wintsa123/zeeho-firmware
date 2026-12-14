// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001301b4
// 地址：0x1301b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001301b4(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  void *__src;
  code *pcVar3;

  iVar2 = *(int *)(param_1 + 0xe0);
  pcVar3 = *(code **)(param_1 + 0xe4);
  __src = param_2;
  if (iVar2 != 0) {
    uVar1 = 0x10 - iVar2;
    if (param_3 < uVar1) {
      memcpy((void *)(param_1 + 0xd0 + iVar2),param_2,param_3);
      *(uint *)(param_1 + 0xe0) = param_3 + iVar2;
      return;
    }
    __src = (void *)((int)param_2 + uVar1);
    memcpy((void *)(param_1 + 0xd0 + iVar2),param_2,uVar1);
    (*pcVar3)(param_1,param_1 + 0xd0,0x10,1,param_4);
    param_3 = (param_3 - 0x10) + iVar2;
  }
  uVar1 = param_3 & 0xfffffff0;
  param_3 = param_3 & 0xf;
  if (0xf < uVar1) {
    (*pcVar3)(param_1,__src,uVar1,1,param_4);
    __src = (void *)((int)__src + uVar1);
  }
  if (param_3 != 0) {
    memcpy((void *)(param_1 + 0xd0),__src,param_3);
  }
  *(uint *)(param_1 + 0xe0) = param_3;
  return;
}
