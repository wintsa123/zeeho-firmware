// 功能：实现 EFUSE_ShadowRead：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x374、0x375。
// 名称：EFUSE_ShadowRead
// 地址：0x629e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EFUSE_ShadowRead(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;

  if (param_2 == 1) {
    *(undefined1 *)param_4 = *(undefined1 *)(param_3 + *(int *)(param_1 + 0x4558) + 0x374);
    return;
  }
  if (param_2 == 2) {
    param_3 = param_3 + *(int *)(param_1 + 0x4558);
    bVar1 = *(byte *)(param_3 + 0x374);
    *(ushort *)param_4 = (ushort)bVar1;
    *(ushort *)param_4 = CONCAT11(*(undefined1 *)(param_3 + 0x375),bVar1);
    return;
  }
  if (param_2 == 4) {
    param_3 = param_3 + *(int *)(param_1 + 0x4558);
    bVar1 = *(byte *)(param_3 + 0x374);
    *param_4 = (uint)bVar1;
    uVar2 = CONCAT11(*(undefined1 *)(param_3 + 0x375),bVar1);
    *param_4 = (uint)uVar2;
    uVar3 = CONCAT12(*(undefined1 *)(param_3 + 0x376),uVar2);
    *param_4 = (uint)uVar3;
    *param_4 = CONCAT13(*(undefined1 *)(param_3 + 0x377),uVar3);
  }
  return;
}
