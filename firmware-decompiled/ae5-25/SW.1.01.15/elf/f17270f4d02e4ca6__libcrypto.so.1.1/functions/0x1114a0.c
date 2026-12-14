// 功能：实现 CRYPTO_new_ex_data：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_sk_num、CRYPTO_THREAD_unlock，使用字符串 "crypto/ex_data.c"，并访问全局量 DAT_001de048，根据条件分支处理。
// 名称：CRYPTO_new_ex_data
// 地址：0x1114a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_new_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  undefined4 *puVar7;
  int *local_58;
  int *local_54;
  int local_50 [11];

  if (0xf < (uint)class_index) {
    ERR_put_error(0xf,0x71,7,"crypto/ex_data.c",0x37);
    return 0;
  }
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de048,&LAB_00111164_1);
  if ((iVar1 == 0) || (DAT_001de004 == 0)) {
    ERR_put_error(0xf,0x71,0x41,"crypto/ex_data.c",0x3c);
    return 0;
  }
  iVar1 = 0;
  if (DAT_001de000 != 0) {
    CRYPTO_THREAD_write_lock();
    ad->sk = (stack_st_void *)0x0;
    iVar1 = OPENSSL_sk_num((&DAT_001de008)[class_index]);
    if (iVar1 < 1) {
      local_58 = (int *)0x0;
      CRYPTO_THREAD_unlock(DAT_001de000);
    }
    else {
      if (iVar1 < 10) {
        local_58 = local_50;
      }
      else {
        local_58 = CRYPTO_malloc(iVar1 << 2,"crypto/ex_data.c",0xe2);
        if (local_58 == (int *)0x0) {
          CRYPTO_THREAD_unlock(DAT_001de000);
          ERR_put_error(0xf,0x70,0x41,"crypto/ex_data.c",0xea);
          return 0;
        }
      }
      local_54 = local_50;
      piVar4 = local_58 + -1;
      iVar6 = 0;
      do {
        iVar2 = OPENSSL_sk_value((&DAT_001de008)[class_index],iVar6);
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 1;
        *piVar4 = iVar2;
      } while (iVar6 != iVar1);
      iVar1 = 0;
      CRYPTO_THREAD_unlock(DAT_001de000);
      piVar4 = local_58;
      do {
        piVar5 = piVar4 + 1;
        if ((*piVar4 != 0) && (*(int *)(*piVar4 + 8) != 0)) {
          pvVar3 = CRYPTO_get_ex_data(ad,iVar1);
          puVar7 = (undefined4 *)*piVar4;
          (*(code *)puVar7[2])(obj,pvVar3,ad,iVar1,*puVar7,puVar7[1]);
        }
        iVar1 = iVar1 + 1;
        piVar4 = piVar5;
      } while (local_58 + iVar6 != piVar5);
      if (local_58 == local_54) {
        return 1;
      }
    }
    CRYPTO_free(local_58);
    iVar1 = 1;
  }
  return iVar1;
}
