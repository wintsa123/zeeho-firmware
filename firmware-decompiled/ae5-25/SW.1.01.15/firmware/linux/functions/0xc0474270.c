// 功能：提交内存检查：按 sysctl_overcommit_memory 模式（总是允许/严格/启发式）判断请求是否超出上限。
// 名称：__vm_enough_memory
// 地址：0xc0474270
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0474308) */
/* WARNING: Removing unreachable block (ram,0xc0474364) */
/* WARNING: Removing unreachable block (ram,0xc047430c) */
/* WARNING: Removing unreachable block (ram,0xc047432a) */
/* WARNING: Removing unreachable block (ram,0xc0474338) */
/* WARNING: Removing unreachable block (ram,0xc047433e) */
/* WARNING: Removing unreachable block (ram,0xc0474340) */
/* WARNING: Removing unreachable block (ram,0xc047434c) */
/* WARNING: Removing unreachable block (ram,0xc047434e) */
/* WARNING: Removing unreachable block (ram,0xc0474350) */
/* WARNING: Removing unreachable block (ram,0xc047435e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __vm_enough_memory(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = _DAT_c08423a8 + param_2;
  _DAT_c08423ac = _DAT_c08423ac + ((int)param_2 >> 0x1f) + (uint)CARRY4(_DAT_c08423a8,param_2);
  uVar1 = _DAT_c0843208 + ((_DAT_c08423e4 + _DAT_c0842418) - _DAT_c08423f4) + _DAT_c0842438;
  if (DAT_c08008e8 < uVar1) {
    iVar2 = uVar1 - DAT_c08008e8;
    if (param_3 == 0) {
      iVar2 = iVar2 - (DAT_c0800914 >> 2);
    }
    if ((int)param_2 < iVar2) {
      _DAT_c08423a8 = uVar3;
      return 0;
    }
  }
  param_2 = -param_2;
  _DAT_c08423ac = _DAT_c08423ac + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar3,param_2);
  _DAT_c08423a8 = uVar3 + param_2;
  return 0xfffffff4;
}
