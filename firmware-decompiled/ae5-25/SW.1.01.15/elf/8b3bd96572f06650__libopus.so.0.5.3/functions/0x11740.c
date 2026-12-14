// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011740
// 地址：0x11740
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00011740(void *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iStack_28;

  __n = param_3 * param_2 * 2;
  iVar2 = -(__n + 7 & 0xfffffff8);
  puVar5 = (undefined2 *)((int)&iStack_28 + iVar2);
  iStack_28 = param_4;
  if (param_4 == 0) {
    if (0 < param_3) {
      iVar3 = 0;
      do {
        puVar5 = puVar5 + param_2;
        if (0 < param_2) {
          puVar8 = (undefined2 *)((int)param_1 + iVar3 * 2);
          puVar7 = puVar5 + -param_2;
          do {
            uVar1 = *puVar8;
            puVar8 = puVar8 + param_3;
            puVar6 = puVar7 + 1;
            *puVar7 = uVar1;
            puVar7 = puVar6;
          } while (puVar6 != puVar5);
        }
        iVar3 = iVar3 + 1;
      } while (param_3 != iVar3);
    }
  }
  else if (0 < param_3) {
    iVar3 = 0;
    do {
      if (0 < param_2) {
        iVar4 = *(int *)(_DT_FINI + iVar3 * 4 + param_3 * 4);
        puVar7 = (undefined2 *)((int)param_1 + iVar3 * 2);
        puVar5 = (undefined2 *)((int)&iStack_28 + iVar4 * param_2 * 2 + iVar2);
        do {
          uVar1 = *puVar7;
          puVar7 = puVar7 + param_3;
          puVar8 = puVar5 + 1;
          *puVar5 = uVar1;
          puVar5 = puVar8;
        } while (puVar8 != (undefined2 *)((int)&iStack_28 + (param_2 + iVar4 * param_2) * 2 + iVar2)
                );
      }
      iVar3 = iVar3 + 1;
    } while (param_3 != iVar3);
    memcpy(param_1,(void *)((int)&iStack_28 + iVar2),__n);
    return;
  }
  memcpy(param_1,(void *)((int)&iStack_28 + iVar2),__n);
  return;
}
