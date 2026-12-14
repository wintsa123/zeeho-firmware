// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011bac
// 地址：0x11bac
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void FUN_00011bac(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int local_42c;
  undefined1 auStack_428 [1028];

  if (param_1 < 0x400) {
    local_42c = 0;
  }
  else {
    uVar1 = 0;
    uVar2 = param_1 - 0x400 & 0xfffffc00;
    local_42c = uVar2 + 0x400;
    do {
      memcpy(auStack_428,(void *)(param_2 + uVar1),0x400);
      memcpy((void *)(param_2 + uVar1),(void *)(param_3 + uVar1),0x400);
      memcpy((void *)(param_3 + uVar1),auStack_428,0x400);
      bVar3 = uVar1 != uVar2;
      uVar1 = uVar1 + 0x400;
    } while (bVar3);
    param_1 = param_1 & 0x3ff;
  }
  if (param_1 == 0) {
    return;
  }
  memcpy(auStack_428,(void *)(param_2 + local_42c),param_1);
  memcpy((void *)(param_2 + local_42c),(void *)(param_3 + local_42c),param_1);
  memcpy((void *)(param_3 + local_42c),auStack_428,param_1);
  return;
}
