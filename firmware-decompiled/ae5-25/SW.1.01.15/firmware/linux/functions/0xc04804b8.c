// 功能：功能未能确认；可见对 down_read_trylock、software_udf 的调用。
// 名称：mm_drop_all_locks
// 地址：0xc04804b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04804d4) */
/* WARNING: Removing unreachable block (ram,0xc04804ee) */
/* WARNING: Removing unreachable block (ram,0xc04804f4) */
/* WARNING: Removing unreachable block (ram,0xc0480516) */
/* WARNING: Removing unreachable block (ram,0xc0480520) */
/* WARNING: Removing unreachable block (ram,0xc0480504) */
/* WARNING: Removing unreachable block (ram,0xc048050c) */
/* WARNING: Removing unreachable block (ram,0xc0480502) */
/* WARNING: Removing unreachable block (ram,0xc04804da) */
/* WARNING: Removing unreachable block (ram,0xc04804de) */
/* WARNING: Removing unreachable block (ram,0xc04804e4) */
/* WARNING: Removing unreachable block (ram,0xc0480538) */
/* WARNING: Removing unreachable block (ram,0xc0480556) */
/* WARNING: Removing unreachable block (ram,0xc04804ea) */
/* WARNING: Removing unreachable block (ram,0xc04804d8) */
/* WARNING: Removing unreachable block (ram,0xc048052e) */

void mm_drop_all_locks(int param_1)

{
  code *pcVar1;

  down_read_trylock(param_1 + 0x38);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc048052c);
  (*pcVar1)();
}
