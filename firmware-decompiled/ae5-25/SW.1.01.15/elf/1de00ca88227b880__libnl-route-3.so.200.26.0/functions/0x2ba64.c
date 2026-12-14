// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_ematch_data、calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ba64
// 地址：0x2ba64
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ba64(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 uVar4;
  uint __size;

  puVar1 = (undefined4 *)rtnl_ematch_data();
  uVar4 = *param_2;
  uVar3 = param_2[1];
  uVar2 = param_2[3];
  puVar1[2] = param_2[2];
  *puVar1 = uVar4;
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  uVar2 = param_2[4];
  puVar1[5] = param_2[5];
  __size = (uint)*(ushort *)(puVar1 + 5);
  puVar1[4] = uVar2;
  if (param_3 - 0x18U < __size) {
    return 0xfffffff9;
  }
  if (__size != 0) {
    __dest = calloc(1,__size);
    puVar1[6] = __dest;
    if (__dest == (void *)0x0) {
      return 0xfffffffb;
    }
    memcpy(__dest,param_2 + 6,__size);
  }
  return 0;
}
