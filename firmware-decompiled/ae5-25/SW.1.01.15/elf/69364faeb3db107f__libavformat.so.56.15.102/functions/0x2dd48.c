// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4，操作全局量 LAB_0002dd5a、LAB_0002dd94，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002dd48
// 地址：0x2dd48
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002dd48(int param_1,int param_2,size_t param_3)

{
  void *__s;
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;

  if (0 < (int)param_3) {
    __s = *(void **)(param_1 + 0xc);
    do {
      while( true ) {
        __n = *(int *)(param_1 + 0x10) - (int)__s;
        if ((int)param_3 <= (int)__n) {
          __n = param_3;
        }
        memset(__s,param_2,__n);
        pvVar1 = (void *)(*(int *)(param_1 + 0xc) + __n);
        *(void **)(param_1 + 0xc) = pvVar1;
        __s = pvVar1;
        if (*(void **)(param_1 + 0x10) <= pvVar1) break;
LAB_0002dd5a:
        param_3 = param_3 - __n;
        if ((int)param_3 < 1) {
          return;
        }
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        __s = *(void **)(param_1 + 4);
        if (__s < pvVar1) {
          uVar4 = (int)pvVar1 - (int)__s;
          if (((*(code **)(param_1 + 0x1c) != (code *)0x0) && (*(int *)(param_1 + 0x4c) == 0)) &&
             (iVar3 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x14),__s,uVar4),
             iVar3 < 0)) {
            *(int *)(param_1 + 0x4c) = iVar3;
          }
          uVar5 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar5 + uVar4;
          *(uint *)(param_1 + 0x2c) =
               *(int *)(param_1 + 0x2c) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
          *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
          if (*(code **)(param_1 + 0x48) == (code *)0x0) {
            __s = *(void **)(param_1 + 4);
            iVar3 = *(int *)(param_1 + 0x38);
          }
          else {
            uVar2 = (**(code **)(param_1 + 0x48))
                              (*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                               *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x44));
            iVar3 = *(int *)(param_1 + 0x38);
            __s = *(void **)(param_1 + 4);
            *(undefined4 *)(param_1 + 0x40) = uVar2;
            *(void **)(param_1 + 0x44) = __s;
          }
          *(void **)(param_1 + 0xc) = __s;
          if (iVar3 == 0) goto LAB_0002dd94;
        }
        else {
          *(void **)(param_1 + 0xc) = __s;
        }
        goto LAB_0002dd5a;
      }
      __s = *(void **)(param_1 + 4);
      *(void **)(param_1 + 0xc) = __s;
LAB_0002dd94:
      param_3 = param_3 - __n;
      *(void **)(param_1 + 0x10) = __s;
    } while (0 < (int)param_3);
  }
  return;
}
