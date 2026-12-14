// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free、FUN_0001b5e0、FUN_0001b4a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b864
// 地址：0x1b864
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001b864(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x24);
      iVar1 = param_3 + uVar4;
      uVar3 = param_2 - uVar4;
      if (uVar2 <= param_2 - uVar4) {
        uVar3 = uVar2;
      }
      if (uVar2 != 0) {
        uVar4 = uVar4 + uVar3;
        (*direct_memcpy)(iVar1,*(undefined4 *)(param_1 + 0x20),uVar3);
        iVar1 = *(int *)(param_1 + 0x24) - uVar3;
        *(int *)(param_1 + 0x24) = iVar1;
        if (iVar1 == 0) {
          direct_free(*(void **)(param_1 + 0x20));
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          (*direct_memcpy)(*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x20) + uVar3);
        }
        if (param_2 <= uVar4) break;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        iVar1 = FUN_0001b5e0(param_1);
      }
      else {
        iVar1 = FUN_0001b4a0();
      }
      if (iVar1 != 0) {
        if (uVar4 == 0) {
          return iVar1;
        }
        break;
      }
    } while (uVar4 < param_2);
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar4;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar4;
  }
  return 0;
}
