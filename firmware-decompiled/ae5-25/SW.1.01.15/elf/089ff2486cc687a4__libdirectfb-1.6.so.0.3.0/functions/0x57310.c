// 功能：实现 dfb_surface_flip：处理相关业务逻辑；调用 __aeabi_uidivmod、dfb_surface_notify，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_surface_flip
// 地址：0x57310
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_flip(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 0x1c8);
  if (iVar2 == 0) {
    return 0x192fa3c9;
  }
  iVar3 = *(int *)(param_1 + 0x1e4);
  iVar5 = *(int *)(param_1 + 0x194);
  iVar6 = iVar3 + 1;
  __aeabi_uidivmod(iVar6,iVar2,param_3,param_4,param_4);
  iVar4 = param_1 + extraout_r1 * 4;
  __aeabi_uidivmod(iVar3,iVar2);
  iVar1 = *(int *)(iVar4 + 0x1cc);
  iVar2 = param_1 + extraout_r1_00 * 4;
  iVar3 = *(int *)(iVar2 + 0x1cc);
  if ((*(int *)(*(int *)(iVar5 + iVar1 * 4) + 0xcc) != *(int *)(*(int *)(iVar5 + iVar3 * 4) + 0xcc))
     || ((*(uint *)(param_1 + 0xe0) & 0x1000000) != 0)) {
    return 0x192fa3ad;
  }
  if (param_2 == 0) {
    *(int *)(param_1 + 0x1e4) = iVar6;
  }
  else {
    *(int *)(iVar4 + 0x1cc) = iVar3;
    *(int *)(iVar2 + 0x1cc) = iVar1;
  }
  dfb_surface_notify(param_1,0x10);
  return 0;
}
