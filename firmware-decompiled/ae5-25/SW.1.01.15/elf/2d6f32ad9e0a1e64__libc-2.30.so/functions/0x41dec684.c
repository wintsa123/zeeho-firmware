// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free，操作全局量 LAB_41dec6a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dec684
// 地址：0x41dec684
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dec684(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  void *pvVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint uVar6;
  void *__ptr_01;
  uint uVar7;

  uVar6 = param_1[1];
  uVar7 = param_1[2];
  if (uVar7 < uVar6) {
    pvVar2 = (void *)param_1[3];
    __ptr_01 = (void *)param_1[5];
LAB_41dec6a2:
    puVar4 = (undefined4 *)(*param_1 + uVar7 * 8);
    *puVar4 = param_2;
    puVar4[1] = param_3;
    puVar4[1] = param_3 & 0xfffc00ff;
    if ((param_3 & 0xff) == 5) {
      bVar5 = 1 < param_1[0x17];
    }
    else {
      bVar5 = (param_3 & 0xff) == 6;
    }
    *(byte *)((int)puVar4 + 6) = *(byte *)((int)puVar4 + 6) & 0xef | bVar5 << 4;
    *(undefined4 *)((int)pvVar2 + uVar7 * 4) = 0xffffffff;
    puVar3 = (undefined8 *)(param_1[2] * 0xc + (int)__ptr_01);
    *puVar3 = 0;
    *(undefined8 *)((int)puVar3 + 4) = 0;
    puVar3 = (undefined8 *)(param_1[2] * 0xc + param_1[6]);
    *puVar3 = 0;
    *(undefined8 *)((int)puVar3 + 4) = 0;
    iVar1 = param_1[2];
    param_1[2] = iVar1 + 1;
  }
  else {
    if ((uVar6 << 1 < 0x15555556) &&
       (pvVar2 = realloc((void *)*param_1,uVar6 << 4), pvVar2 != (void *)0x0)) {
      *param_1 = (int)pvVar2;
      pvVar2 = realloc((void *)param_1[3],uVar6 << 3);
      __ptr = realloc((void *)param_1[4],uVar6 << 3);
      __ptr_01 = realloc((void *)param_1[5],uVar6 * 0x18);
      __ptr_00 = realloc((void *)param_1[6],uVar6 * 0x18);
      if ((__ptr != (void *)0x0 && pvVar2 != (void *)0x0) &&
         (__ptr_00 != (void *)0x0 && __ptr_01 != (void *)0x0)) {
        uVar7 = param_1[2];
        param_1[3] = (int)pvVar2;
        param_1[4] = (int)__ptr;
        param_1[5] = (int)__ptr_01;
        param_1[6] = (int)__ptr_00;
        param_1[1] = uVar6 << 1;
        goto LAB_41dec6a2;
      }
      free(pvVar2);
      free(__ptr);
      free(__ptr_01);
      free(__ptr_00);
    }
    iVar1 = -1;
  }
  return iVar1;
}
