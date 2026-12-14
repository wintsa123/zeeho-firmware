// 功能：保存连接度量的时间戳：查找 metrics 条目，写入当前时间及 ca 状态等字段，返回是否更新成功。
// 名称：tcp_remember_stamp
// 地址：0xc066f840
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_remember_stamp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0xc4) == 0) {
    return 0;
  }
  iVar1 = tcp_get_metrics(param_1,*(int *)(param_1 + 0xc4),1,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x30) - *(int *)(param_1 + 0x458) < 1) {
      uVar4 = *(uint *)(param_1 + 0x454);
    }
    else {
      iVar3 = get_seconds();
      if ((iVar3 - *(uint *)(iVar1 + 0x34) < 0x3d) ||
         (uVar4 = *(uint *)(param_1 + 0x454), uVar4 < *(uint *)(iVar1 + 0x34))) {
        return 1;
      }
    }
    *(uint *)(iVar1 + 0x34) = uVar4;
    uVar2 = 1;
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x458);
  }
  return uVar2;
}
