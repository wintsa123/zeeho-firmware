// 功能：实现 engine_table_select：查询、读取或获取所需数据；调用 ERR_set_mark、CRYPTO_lock、lh_retrieve、engine_unlocked_init、sk_value，使用字符串 "eng_table.c"，并访问全局量 LAB_001cdb2a，根据条件分支处理。
// 名称：engine_table_select
// 地址：0x1cdaec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * engine_table_select(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 local_28 [5];

  if (*param_1 == 0) {
    return (void *)0x0;
  }
  ERR_set_mark();
  CRYPTO_lock(9,0x1e,"eng_table.c",0x108);
  if (((_LHASH *)*param_1 == (_LHASH *)0x0) ||
     (local_28[0] = param_2, pvVar1 = lh_retrieve((_LHASH *)*param_1,local_28),
     pvVar1 == (void *)0x0)) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (((*(int *)((int)pvVar1 + 8) == 0) || (iVar2 = engine_unlocked_init(), iVar2 == 0)) &&
       (*(int *)((int)pvVar1 + 0xc) == 0)) {
      iVar2 = 0;
      do {
        pvVar4 = sk_value(*(_STACK **)((int)pvVar1 + 4),iVar2);
        iVar2 = iVar2 + 1;
        if (pvVar4 == (void *)0x0) goto LAB_001cdb2a;
      } while (((*(int *)((int)pvVar4 + 0x5c) < 1) && (DAT_003727a8 << 0x1f < 0)) ||
              (iVar3 = engine_unlocked_init(), iVar3 == 0));
      if ((*(void **)((int)pvVar1 + 8) != pvVar4) &&
         (iVar2 = engine_unlocked_init(pvVar4), iVar2 != 0)) {
        if (*(int *)((int)pvVar1 + 8) != 0) {
          engine_unlocked_finish(*(int *)((int)pvVar1 + 8),0);
        }
        *(void **)((int)pvVar1 + 8) = pvVar4;
      }
    }
    else {
      pvVar4 = *(void **)((int)pvVar1 + 8);
    }
LAB_001cdb2a:
    *(undefined4 *)((int)pvVar1 + 0xc) = 1;
  }
  CRYPTO_lock(10,0x1e,"eng_table.c",0x14f);
  ERR_pop_to_mark();
  return pvVar4;
}
