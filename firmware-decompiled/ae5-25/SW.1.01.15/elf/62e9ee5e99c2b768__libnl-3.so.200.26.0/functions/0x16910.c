// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：nl_addr_cmp_prefix
// 地址：0x16910
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_addr_cmp_prefix(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;

  iVar1 = *param_1 - *param_2;
  if (iVar1 == 0) {
    uVar3 = param_1[3];
    if (param_2[3] <= param_1[3]) {
      uVar3 = param_2[3];
    }
    uVar2 = uVar3 + 7 & (int)uVar3 >> 0x20;
    if (uVar3 < 0xfffffff9) {
      uVar2 = uVar3;
    }
    __n = (int)uVar2 >> 3;
    iVar1 = memcmp(param_1 + 5,param_2 + 5,__n);
    if ((iVar1 == 0) && (uVar2 = uVar3 & 7, uVar2 != 0)) {
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 7);
      }
      uVar3 = 0xff00 >> (uVar2 & 0xff);
      iVar1 = (*(byte *)((int)param_1 + __n + 0x14) & uVar3) -
              (uVar3 & *(byte *)((int)param_2 + __n + 0x14));
    }
  }
  return iVar1;
}
