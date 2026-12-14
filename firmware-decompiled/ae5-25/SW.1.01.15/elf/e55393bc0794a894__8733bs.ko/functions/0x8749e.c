// 功能：实现 proc_get_tx_power_idx：查询、读取或获取所需数据；调用 dump_tx_power_idx_title、dump_tx_power_idx_by_path_rs，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：proc_get_tx_power_idx
// 地址：0x8749e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_power_idx(int param_1,uint *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  uVar4 = (*param_2 & 0xffff) >> 8;
  uVar2 = *param_2 & 0xff;
  uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x44f0) + 0x40);
  uVar1 = *(undefined1 *)(*(int *)(iVar3 + 0x44f0) + 0x48);
  if (uVar4 == 0 && uVar2 == 0) {
    dump_tx_power_idx_title(param_1,iVar3,uVar5,uVar1,0);
  }
  dump_tx_power_idx_by_path_rs(param_1,iVar3,uVar4,uVar2,uVar5,uVar1,0);
  return 0;
}
