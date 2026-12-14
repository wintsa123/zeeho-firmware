// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_die、WITHIN_FREELIST、WITHIN_ARENA，使用字符串 "assertion failed: WITHIN_FREELIST(list)"，并访问全局量 DAT_001de158，根据条件分支处理。
// 名称：FUN_00116a64
// 地址：0x116a64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00116a64(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;

  puVar1 = (uint *)DAT_001de158;
  if ((param_1 < (uint *)DAT_001de160) || ((uint *)DAT_001de160 + DAT_001de160._4_4_ <= param_1)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: WITHIN_FREELIST(list)","crypto/mem_sec.c",0x15c);
  }
  if ((param_2 < (uint *)DAT_001de158) ||
     (puVar3 = (uint *)(DAT_001de158._4_4_ + (int)(uint *)DAT_001de158), puVar3 <= param_2)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)","crypto/mem_sec.c",0x15d);
  }
  puVar2 = (uint *)*param_1;
  *param_2 = (uint)puVar2;
  if (puVar2 == (uint *)0x0) {
    param_2[1] = (uint)param_1;
    *param_1 = (uint)param_2;
    return;
  }
  if (puVar3 <= puVar2 || puVar2 < puVar1) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: temp->next == NULL || WITHIN_ARENA(temp->next)",
                "crypto/mem_sec.c",0x161);
  }
  param_2[1] = (uint)param_1;
  if ((uint *)puVar2[1] != param_1) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (char **)temp->next->p_next == list","crypto/mem_sec.c",0x165);
  }
  puVar2[1] = (uint)param_2;
  *param_1 = (uint)param_2;
  return;
}
