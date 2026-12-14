// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new__、memmove、operator_delete__，根据条件分支处理，包含循环遍历。
// 名称：FUN_41559b00
// 地址：0x41559b00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41559b00(size_t *param_1,uint param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = param_1[3];
  uVar3 = uVar2;
  if (uVar2 < 0x4000) {
    uVar3 = 0x4000;
  }
  for (; uVar3 < param_2; uVar3 = uVar3 << 1) {
  }
  if (param_3 == 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = uVar3 - *param_1;
  }
  if (uVar2 < uVar3) {
    pvVar1 = operator_new__(uVar3);
    memmove((void *)((int)pvVar1 + iVar4),(void *)param_1[1],*param_1);
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    param_1[2] = (size_t)pvVar1;
    param_1[3] = uVar3;
  }
  else {
    memmove((void *)(param_1[2] + iVar4),(void *)param_1[1],*param_1);
  }
  param_1[1] = iVar4 + param_1[2];
  return;
}
