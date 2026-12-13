// 功能：查找 next_iomem_res。
// 名称：find_next_iomem_res
// 地址：0xc0421cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0421cf2) */
/* WARNING: Removing unreachable block (ram,0xc0421cf4) */
/* WARNING: Removing unreachable block (ram,0xc0421cfc) */
/* WARNING: Removing unreachable block (ram,0xc0421cfe) */
/* WARNING: Removing unreachable block (ram,0xc0421d04) */
/* WARNING: Removing unreachable block (ram,0xc0421d28) */
/* WARNING: Removing unreachable block (ram,0xc0421d0c) */
/* WARNING: Removing unreachable block (ram,0xc0421d12) */
/* WARNING: Removing unreachable block (ram,0xc0421d14) */
/* WARNING: Removing unreachable block (ram,0xc0421d16) */
/* WARNING: Removing unreachable block (ram,0xc0421d1a) */
/* WARNING: Removing unreachable block (ram,0xc0421d1c) */
/* WARNING: Removing unreachable block (ram,0xc0421d1e) */
/* WARNING: Removing unreachable block (ram,0xc0421d48) */
/* WARNING: Removing unreachable block (ram,0xc0421d4e) */
/* WARNING: Removing unreachable block (ram,0xc0421d20) */
/* WARNING: Removing unreachable block (ram,0xc0421d50) */
/* WARNING: Removing unreachable block (ram,0xc0421d58) */
/* WARNING: Removing unreachable block (ram,0xc0421d2a) */
/* WARNING: Removing unreachable block (ram,0xc0421d62) */
/* WARNING: Removing unreachable block (ram,0xc0421d2c) */
/* WARNING: Removing unreachable block (ram,0xc0421d36) */
/* WARNING: Removing unreachable block (ram,0xc0421d38) */
/* WARNING: Removing unreachable block (ram,0xc0421d3e) */
/* WARNING: Removing unreachable block (ram,0xc0421d44) */
/* WARNING: Removing unreachable block (ram,0xc0421d46) */
/* WARNING: Removing unreachable block (ram,0xc0421d24) */

undefined4 find_next_iomem_res(uint *param_1)

{
  code *pcVar1;

  if (param_1[1] <= *param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0421d5a);
    (*pcVar1)();
  }
  return 0xffffffff;
}
