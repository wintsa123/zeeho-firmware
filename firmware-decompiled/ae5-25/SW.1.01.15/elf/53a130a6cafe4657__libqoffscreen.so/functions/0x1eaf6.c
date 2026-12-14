// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00019cc2、QByteArray::append、qHash、FUN_0001ad46、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eaf6
// 地址：0x1eaf6
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int * FUN_0001eaf6(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *local_24;
  uint *puStack_20;

  puStack_20 = param_3;
  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar5 = 0;
    local_24 = param_2;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 0x1c);
    iVar3 = param_2[2];
    iVar1 = param_2[3];
    local_24 = (int *)*param_2;
    FUN_00019cc2();
    QByteArray::append((QByteArray *)&local_24);
    iVar2 = qHash((QByteArray *)&local_24,0);
    FUN_0001ad46((QByteArray *)&local_24);
    uVar5 = uVar5 ^ iVar1 + iVar3 * 0x10000 + iVar2;
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar5;
    }
  }
  piVar6 = (int *)*param_1;
  if (piVar6[6] != 0) {
    __aeabi_uidivmod(uVar5);
    param_1 = (int *)(piVar6[1] + extraout_r1 * 4);
    while (piVar4 = (int *)*param_1, piVar6 != piVar4) {
      if (((uVar5 == piVar4[1]) && (param_2[2] == piVar4[4])) && (param_2[3] == piVar4[5])) {
        iVar1 = *param_2;
        iVar2 = piVar4[2];
        if ((*(size_t *)(iVar1 + 4) == *(size_t *)(iVar2 + 4)) &&
           (iVar1 = memcmp((void *)(iVar1 + *(int *)(iVar1 + 0xc)),
                           (void *)(*(int *)(iVar2 + 0xc) + iVar2),*(size_t *)(iVar1 + 4)),
           iVar1 == 0)) {
          return param_1;
        }
      }
      param_1 = piVar4;
    }
  }
  return param_1;
}
