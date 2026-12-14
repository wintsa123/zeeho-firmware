// 功能：实现 engine_table_register：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_lock、lh_new、engine_cleanup_add_first、lh_retrieve、CRYPTO_malloc，使用字符串 "eng_table.c"，并访问全局量 LAB_001cd88c_1，根据条件分支处理。
// 名称：engine_table_register
// 地址：0x1cd918
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
engine_table_register
          (int *param_1,undefined4 param_2,void *param_3,int param_4,int param_5,int param_6)

{
  undefined4 *data;
  int iVar1;
  _STACK *p_Var2;
  undefined4 *puVar3;
  _LHASH *p_Var4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_38 [5];

  CRYPTO_lock(9,0x1e,"eng_table.c",0x8a);
  if (*param_1 == 0) {
    p_Var4 = lh_new((LHASH_HASH_FN_TYPE)&LAB_001cd88c_1,(LHASH_COMP_FN_TYPE)&LAB_001cd890_1);
    if (p_Var4 == (_LHASH *)0x0) {
LAB_001cda1e:
      uVar6 = 0;
      goto LAB_001cda20;
    }
    *param_1 = (int)p_Var4;
    engine_cleanup_add_first(param_2);
  }
  if (param_5 != 0) {
    puVar5 = (undefined4 *)(param_4 + -4);
LAB_001cd954:
    do {
      puVar5 = puVar5 + 1;
      local_38[0] = *puVar5;
      data = lh_retrieve((_LHASH *)*param_1,local_38);
      if (data == (undefined4 *)0x0) {
        data = CRYPTO_malloc(0x10,"eng_table.c",0x96);
        if (data == (undefined4 *)0x0) goto LAB_001cda1e;
        data[3] = 1;
        *data = *puVar5;
        p_Var2 = sk_new_null();
        data[1] = p_Var2;
        if (p_Var2 != (_STACK *)0x0) {
          data[2] = 0;
          lh_insert((_LHASH *)*param_1,data);
          puVar3 = lh_retrieve((_LHASH *)*param_1,local_38);
          if (data == puVar3) goto LAB_001cd968;
          sk_free((_STACK *)data[1]);
        }
        uVar6 = 0;
        CRYPTO_free(data);
        goto LAB_001cda20;
      }
LAB_001cd968:
      sk_delete_ptr((_STACK *)data[1],param_3);
      iVar1 = sk_push((_STACK *)data[1],param_3);
      if (iVar1 == 0) goto LAB_001cda1e;
      data[3] = 0;
      if (param_6 != 0) {
        iVar1 = engine_unlocked_init(param_3);
        if (iVar1 == 0) {
          ERR_put_error(0x26,0xb8,0x6d,"eng_table.c",0xb4);
          uVar6 = 0;
          goto LAB_001cda20;
        }
        if (data[2] != 0) {
          engine_unlocked_finish(data[2],0);
        }
        param_5 = param_5 + -1;
        data[2] = param_3;
        data[3] = 1;
        if (param_5 == 0) break;
        goto LAB_001cd954;
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  uVar6 = 1;
LAB_001cda20:
  CRYPTO_lock(10,0x1e,"eng_table.c",0xc0);
  return uVar6;
}
