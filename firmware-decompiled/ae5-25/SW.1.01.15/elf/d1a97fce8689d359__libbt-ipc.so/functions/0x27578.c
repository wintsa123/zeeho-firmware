// 功能：实现 ad_iterator_next：处理相关业务逻辑；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ad_iterator_next
// 地址：0x27578
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000275aa) */
/* ad_iterator_next(ad_context*) */

void ad_iterator_next(ad_context *param_1)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(*(int *)param_1 + (uint)(byte)param_1[4]) + (byte)param_1[4] + 1;
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  param_1[4] = SUB41(uVar1,0);
  return;
}
