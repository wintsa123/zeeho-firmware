// 功能：实现 genl_family_add_op：设置、写入或发送数据；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：genl_family_add_op
// 地址：0x12564
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_family_add_op(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;

  puVar1 = calloc(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  puVar2 = *(undefined4 **)(param_1 + 0x4c);
  uVar3 = *(uint *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  puVar1[1] = param_3;
  *puVar2 = puVar1 + 2;
  puVar1[3] = puVar2;
  *(undefined4 **)(param_1 + 0x4c) = puVar1 + 2;
  puVar1[2] = param_1 + 0x48;
  *(uint *)(param_1 + 0x20) = uVar3 | 0x20;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  return 0;
}
