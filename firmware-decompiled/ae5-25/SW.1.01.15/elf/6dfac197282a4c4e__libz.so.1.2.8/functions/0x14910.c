// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014910
// 地址：0x14910
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00014910(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint __n;

  iVar7 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar7 + 0x34) == 0) {
    iVar1 = (**(code **)(param_1 + 0x20))
                      (*(undefined4 *)(param_1 + 0x28),1 << (*(uint *)(iVar7 + 0x24) & 0xff),1);
    *(int *)(iVar7 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  if (*(int *)(iVar7 + 0x28) == 0) {
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    *(undefined4 *)(iVar7 + 0x30) = 0;
    *(int *)(iVar7 + 0x28) = 1 << (*(uint *)(iVar7 + 0x24) & 0xff);
  }
  sVar3 = *(size_t *)(iVar7 + 0x28);
  if (param_3 < sVar3) {
    __n = sVar3 - *(int *)(iVar7 + 0x30);
    if (param_3 <= __n) {
      __n = param_3;
    }
    memcpy((void *)((int)*(void **)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30)),
           (void *)(param_2 - param_3),__n);
    sVar3 = param_3 - __n;
    if (sVar3 == 0) {
      uVar4 = *(uint *)(iVar7 + 0x2c);
      uVar2 = *(uint *)(iVar7 + 0x28);
      uVar6 = *(int *)(iVar7 + 0x30) + __n;
      if (uVar6 == uVar2) {
        uVar6 = 0;
      }
      uVar5 = uVar4;
      if (uVar4 < uVar2) {
        uVar5 = uVar4 + __n;
      }
      *(uint *)(iVar7 + 0x30) = uVar6;
      if (uVar4 < uVar2) {
        *(uint *)(iVar7 + 0x2c) = uVar5;
      }
    }
    else {
      memcpy(*(void **)(iVar7 + 0x34),(void *)(param_2 + (__n - param_3)),sVar3);
      *(size_t *)(iVar7 + 0x30) = sVar3;
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar7 + 0x28);
    }
  }
  else {
    memcpy(*(void **)(iVar7 + 0x34),(void *)(param_2 - sVar3),sVar3);
    *(undefined4 *)(iVar7 + 0x30) = 0;
    *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar7 + 0x28);
  }
  return 0;
}
