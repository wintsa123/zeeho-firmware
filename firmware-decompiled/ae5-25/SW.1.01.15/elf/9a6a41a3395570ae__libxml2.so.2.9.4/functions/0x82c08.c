// 功能：实现 xmlBufWriteCHAR：设置、写入或发送数据；调用 xmlBufCat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufWriteCHAR
// 地址：0x82c08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufWriteCHAR(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) != 0)) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 8);
  bVar3 = uVar2 <= *(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x18) != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  if (!bVar3) {
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 4);
  bVar3 = uVar2 <= *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x14) != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  if (!bVar3) {
    *(uint *)(param_1 + 0x14) = uVar2;
  }
  if (*(int *)(param_1 + 0xc) == 2) {
    return 0xffffffff;
  }
  uVar1 = xmlBufCat();
  return uVar1;
}
