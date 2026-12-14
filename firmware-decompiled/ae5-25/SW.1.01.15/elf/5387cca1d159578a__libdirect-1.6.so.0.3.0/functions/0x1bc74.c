// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free、read、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bc74
// 地址：0x1bc74
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bc74(int param_1,uint param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x24);
  if (uVar5 != 0) {
    if (param_2 <= uVar5) {
      uVar5 = param_2;
    }
    param_2 = param_2 - uVar5;
    (*direct_memcpy)(param_3,*(undefined4 *)(param_1 + 0x20),uVar5);
    iVar4 = *(int *)(param_1 + 0x24) - uVar5;
    *(int *)(param_1 + 0x24) = iVar4;
    if (iVar4 == 0) {
      direct_free(*(void **)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      (*direct_memcpy)(*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x20) + uVar5);
    }
  }
  if (param_2 != 0) {
    sVar2 = read(*(int *)(param_1 + 8),(void *)(param_3 + uVar5),param_2 - uVar5);
    if (sVar2 == -1) {
      if (uVar5 == 0) {
        piVar3 = __errno_location();
        if (*piVar3 == 0xb) {
          return 0x192fa3b5;
        }
        uVar1 = errno2result(*piVar3);
        return uVar1;
      }
    }
    else if (sVar2 == 0) {
      if (uVar5 == 0) {
        return 0x192fa3c8;
      }
    }
    else {
      uVar5 = uVar5 + sVar2;
    }
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar5;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar5;
  }
  return 0;
}
