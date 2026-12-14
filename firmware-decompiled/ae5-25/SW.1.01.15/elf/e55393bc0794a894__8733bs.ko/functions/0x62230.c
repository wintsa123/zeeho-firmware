// 功能：实现 EFUSE_ShadowRead：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0。
// 名称：EFUSE_ShadowRead
// 地址：0x62230
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EFUSE_ShadowRead(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;

  if (param_2 == 1) {
    *(undefined1 *)param_4 = *(undefined1 *)(param_3 + *(int *)(param_1 + 0x44f0) + 0x98);
    return;
  }
  if (param_2 == 2) {
    param_3 = param_3 + *(int *)(param_1 + 0x44f0);
    bVar1 = *(byte *)(param_3 + 0x98);
    *(ushort *)param_4 = (ushort)bVar1;
    *(ushort *)param_4 = CONCAT11(*(undefined1 *)(param_3 + 0x99),bVar1);
    return;
  }
  if (param_2 == 4) {
    param_3 = param_3 + *(int *)(param_1 + 0x44f0);
    bVar1 = *(byte *)(param_3 + 0x98);
    *param_4 = (uint)bVar1;
    uVar2 = CONCAT11(*(undefined1 *)(param_3 + 0x99),bVar1);
    *param_4 = (uint)uVar2;
    uVar3 = CONCAT12(*(undefined1 *)(param_3 + 0x9a),uVar2);
    *param_4 = (uint)uVar3;
    *param_4 = CONCAT13(*(undefined1 *)(param_3 + 0x9b),uVar3);
  }
  return;
}
