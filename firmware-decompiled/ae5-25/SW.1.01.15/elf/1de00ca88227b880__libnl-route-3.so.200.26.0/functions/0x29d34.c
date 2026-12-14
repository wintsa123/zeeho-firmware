// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_cls_alloc、rtnl_tc_msg_parse、rtnl_cls_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029d34
// 地址：0x29d34
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00029d34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = rtnl_cls_alloc();
  if (iVar2 == 0) {
    iVar3 = -5;
  }
  else {
    iVar3 = rtnl_tc_msg_parse(param_3,iVar2);
    if (-1 < iVar3) {
      uVar4 = *(uint *)(iVar2 + 0x38);
      *(short *)(iVar2 + 0xd0) = (short)(uVar4 >> 0x10);
      if (uVar4 >> 0x10 != 0) {
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x8000;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      uVar1 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
      *(ushort *)(iVar2 + 0xd2) = uVar1;
      if (uVar1 != 0) {
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x10000;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      iVar3 = (*(code *)*param_4)(iVar2,param_4);
    }
    rtnl_cls_put(iVar2);
  }
  return iVar3;
}
