// 功能：实现 avio_write：设置、写入或发送数据；调用 memcpy、CARRY4、avio_flush，操作全局量 LAB_0002debe、LAB_0002defa，根据条件分支处理，包含循环遍历。
// 名称：avio_write
// 地址：0x2de9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_write(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;

  if ((*(int *)(param_1 + 0x68) == 0) || (*(int *)(param_1 + 0x48) != 0)) {
    if (0 < (int)param_3) {
      __dest = *(void **)(param_1 + 0xc);
      do {
        while( true ) {
          __n = *(int *)(param_1 + 0x10) - (int)__dest;
          if ((int)param_3 <= (int)__n) {
            __n = param_3;
          }
          memcpy(__dest,param_2,__n);
          pvVar1 = (void *)(*(int *)(param_1 + 0xc) + __n);
          *(void **)(param_1 + 0xc) = pvVar1;
          __dest = pvVar1;
          if (*(void **)(param_1 + 0x10) <= pvVar1) break;
LAB_0002debe:
          param_3 = param_3 - __n;
          param_2 = (void *)((int)param_2 + __n);
          if ((int)param_3 < 1) {
            return;
          }
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          __dest = *(void **)(param_1 + 4);
          if (__dest < pvVar1) {
            uVar4 = (int)pvVar1 - (int)__dest;
            if (((*(code **)(param_1 + 0x1c) != (code *)0x0) && (*(int *)(param_1 + 0x4c) == 0)) &&
               (iVar3 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x14),__dest,uVar4),
               iVar3 < 0)) {
              *(int *)(param_1 + 0x4c) = iVar3;
            }
            uVar5 = *(uint *)(param_1 + 0x28);
            *(uint *)(param_1 + 0x28) = uVar5 + uVar4;
            *(uint *)(param_1 + 0x2c) =
                 *(int *)(param_1 + 0x2c) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
            if (*(code **)(param_1 + 0x48) == (code *)0x0) {
              __dest = *(void **)(param_1 + 4);
              iVar3 = *(int *)(param_1 + 0x38);
            }
            else {
              uVar2 = (**(code **)(param_1 + 0x48))
                                (*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                                 *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x44));
              iVar3 = *(int *)(param_1 + 0x38);
              __dest = *(void **)(param_1 + 4);
              *(undefined4 *)(param_1 + 0x40) = uVar2;
              *(void **)(param_1 + 0x44) = __dest;
            }
            *(void **)(param_1 + 0xc) = __dest;
            if (iVar3 == 0) goto LAB_0002defa;
          }
          else {
            *(void **)(param_1 + 0xc) = __dest;
          }
          goto LAB_0002debe;
        }
        __dest = *(void **)(param_1 + 4);
        *(void **)(param_1 + 0xc) = __dest;
LAB_0002defa:
        param_3 = param_3 - __n;
        param_2 = (void *)((int)param_2 + __n);
        *(void **)(param_1 + 0x10) = __dest;
      } while (0 < (int)param_3);
    }
  }
  else {
    avio_flush();
    if (((*(code **)(param_1 + 0x1c) != (code *)0x0) && (*(int *)(param_1 + 0x4c) == 0)) &&
       (iVar3 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x14),param_2,param_3),
       iVar3 < 0)) {
      *(int *)(param_1 + 0x4c) = iVar3;
    }
    uVar4 = *(uint *)(param_1 + 0x28);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    *(uint *)(param_1 + 0x28) = uVar4 + param_3;
    *(uint *)(param_1 + 0x2c) =
         *(int *)(param_1 + 0x2c) + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar4,param_3);
  }
  return;
}
