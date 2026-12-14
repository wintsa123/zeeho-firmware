// 功能：检查指定默认网关是否已在fib_info哈希中存在（避免重复默认路由）：查default_hash匹配设备与网关。
// 名称：ip_fib_check_default
// 地址：0xc067e118
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_fib_check_default(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_2 + 0xc0);
  piVar1 = (int *)(&DAT_c084daa8 + ((uVar3 >> 0x10 ^ uVar3 >> 8 ^ uVar3) & 0xff) * 4);
  do {
    iVar2 = piVar1[1];
    if ((iVar2 == 0) || (piVar1 = (int *)(iVar2 + -4), piVar1 == (int *)0x0)) {
      return 0xffffffff;
    }
  } while (((*piVar1 != param_2) || (*(int *)(iVar2 + 0x18) != param_1)) ||
          ((*(uint *)(iVar2 + 0xc) & 1) != 0));
  return 0;
}
