// 功能：为设备分配名称：调用 __dev_alloc_name 解析含 %d 的名称模板并返回可用编号，成功时用 strlcpy 将生成的设备名写回调用者缓冲区。
// 名称：dev_alloc_name
// 地址：0xc0626df0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0626e1c) */
/* WARNING: Removing unreachable block (ram,0xc0626e82) */
/* WARNING: Removing unreachable block (ram,0xc0626e26) */
/* WARNING: Removing unreachable block (ram,0xc0626e8c) */
/* WARNING: Removing unreachable block (ram,0xc0626e34) */
/* WARNING: Removing unreachable block (ram,0xc0626e3e) */
/* WARNING: Removing unreachable block (ram,0xc0626e4c) */
/* WARNING: Removing unreachable block (ram,0xc0626e5c) */
/* WARNING: Removing unreachable block (ram,0xc0626e68) */
/* WARNING: Removing unreachable block (ram,0xc0626e6c) */
/* WARNING: Removing unreachable block (ram,0xc0626e6e) */
/* WARNING: Removing unreachable block (ram,0xc0626e70) */
/* WARNING: Removing unreachable block (ram,0xc0626e86) */
/* WARNING: Removing unreachable block (ram,0xc0626e56) */

int dev_alloc_name(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = __dev_alloc_name(&DAT_c082e2c8,param_2,auStack_20);
  if (-1 < iVar1) {
    strlcpy(param_1,auStack_20,0x10);
  }
  return iVar1;
}
