// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls_md_info_from_type、mbedtls_oid_get_oid_by_md、mbedtls_md_get_size、memset、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002129c
// 地址：0x2129c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002129c(int param_1,size_t param_2,void *param_3,uint param_4,undefined1 *param_5)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t local_28;
  void *local_24;

  local_28 = 0;
  local_24 = (void *)0x0;
  if (param_1 == 0) {
    if (param_4 < param_2) {
      return 0xffffbf80;
    }
    uVar6 = param_4 - param_2;
  }
  else {
    iVar3 = mbedtls_md_info_from_type();
    if (iVar3 == 0) {
      return 0xffffbf80;
    }
    iVar4 = mbedtls_oid_get_oid_by_md(param_1,&local_24,&local_28);
    if (iVar4 != 0) {
      return 0xffffbf80;
    }
    param_2 = mbedtls_md_get_size(iVar3);
    iVar3 = param_2 + local_28;
    if (0x7f < iVar3 + 8U) {
      return 0xffffbf80;
    }
    if (iVar3 + 10U < param_2 + 10) {
      return 0xffffbf80;
    }
    if (param_4 < iVar3 + 10U) {
      return 0xffffbf80;
    }
    uVar6 = (param_4 - 10) - iVar3;
  }
  if (10 < uVar6) {
    *param_5 = 0;
    param_5[1] = 1;
    pvVar5 = memset(param_5 + 2,0xff,uVar6 - 3);
    sVar2 = local_28;
    *(undefined1 *)((int)pvVar5 + (uVar6 - 3)) = 0;
    if (param_1 == 0) {
      memcpy((void *)((int)pvVar5 + (uVar6 - 2)),param_3,param_2);
      return 0;
    }
    *(undefined1 *)((int)pvVar5 + (uVar6 - 2)) = 0x30;
    *(undefined1 *)((int)pvVar5 + uVar6) = 0x30;
    cVar1 = (char)local_28;
    *(char *)((int)pvVar5 + (uVar6 - 1)) = cVar1 + '\b' + (char)param_2;
    *(char *)((int)pvVar5 + uVar6 + 1) = cVar1 + '\x04';
    *(undefined1 *)((int)pvVar5 + uVar6 + 2) = 6;
    *(char *)((int)pvVar5 + uVar6 + 3) = cVar1;
    pvVar5 = memcpy((void *)((int)pvVar5 + uVar6 + 4),local_24,local_28);
    *(undefined1 *)((int)pvVar5 + sVar2) = 5;
    *(undefined1 *)((int)pvVar5 + sVar2 + 2) = 4;
    *(undefined1 *)((int)pvVar5 + sVar2 + 1) = 0;
    *(char *)((int)pvVar5 + sVar2 + 3) = (char)param_2;
    pvVar5 = memcpy((void *)((int)pvVar5 + sVar2 + 4),param_3,param_2);
    if (param_5 + param_4 == (undefined1 *)(param_2 + (int)pvVar5)) {
      return 0;
    }
    mbedtls_platform_zeroize(param_5,param_4);
  }
  return 0xffffbf80;
}
